gChattyString = 0x0200095c
sChattyReady = 0x0300015c

local chattyRequestEndpoint = "http://localhost:5000/simulate_chat_message/5/64/10"

function FindRomHeader()
    local headerAddress = 0x0100
    while headerAddress < 0x1000 do
        if memory.read_u32_be(headerAddress, 'ROM') == 0x52484845 then -- "RHHE"
            return headerAddress
        end
        headerAddress = headerAddress + 4
    end
    return nil
end

local romHeader = FindRomHeader()
if romHeader ~= nil then
    gChattyString = memory.read_u32_le(romHeader + 0x18, 'ROM')
    sChattyReady = memory.read_u32_le(romHeader + 0x1C, 'ROM')
else
    print("Warning: Could not find ROM header. Using default addresses for Chatty.")
end

GBText = (loadfile "GBText.lua")()
Gen3Charmap = (loadfile "Charmap.lua")()
GBText.SetCharMap(Gen3Charmap)

quotes = {}
function loadQuotes(symFilePath)
    local symFile = io.open(symFilePath, 'r')
    local symText = ""
    if symFile then
        symText = symFile:read("*all")
        symFile:close()
    end
    return symText
end
local quotesText = loadQuotes("success.txt")
for line in quotesText:gmatch("([^\n]*)\n?") do
    table.insert(quotes, line)
end
quotesPtr = 0

local function getQuote()
    if chattyRequestEndpoint ~= nil then
        local response = comm.httpGetAsyncResult(chattyRequestEndpoint)
        comm.httpGetAsync(chattyRequestEndpoint)
        if response then
            return response
        end
    end
    quotesPtr = quotesPtr + 1
    if (quotesPtr > #quotes) then
        quotesPtr = 1
    end
    return quotes[quotesPtr]
end

function ChopString(str, lineLength)
    if lineLength == nil then
        lineLength = 36
    end
    local chopped = ""
    local line = ""
    local lastLineEnd = "\r"
    local function endLine(paragraph)
        if paragraph ~= nil and lastLineEnd ~= "\r" then
            lastLineEnd = "\r"
        elseif lastLineEnd ~= "\n" then
            lastLineEnd = "\n"
        else
            lastLineEnd = "\f"
        end
        chopped = chopped .. line .. lastLineEnd
        line = ""
    end
    for word in string.gmatch(str, "([^%s]+)")  do
        while #word > lineLength do
            if #line > 0 then
                endLine()
            end
            chopped = chopped .. string.sub(word, 1, lineLength - 1) .. "-"
            word = string.sub(word, lineLength)
            endLine()
        end
        if (#line + #word + 1) > lineLength then
            endLine()
        end
        if #line > 0 then
            line = line .. " " .. word
        else
            line = word
        end
        if #word > 1 and string.find(word, "%p$") then -- word ends in punctuation
            endLine(true)
        end
    end
    if #line > 0 then
        endLine(true)
    end
    return string.sub(chopped, 1, #chopped - 1) -- remove last linebreak
end

event.unregisterbyname("UpdateChatty")
event.onframeend(function ()
    if (memory.readbyte(sChattyReady, "System Bus") < 1) then
        local quote = getQuote()
            if quote ~= nil then
            GBText.Write(gChattyString, ChopString(quote), 0x3E0, Gen3Charmap, "System Bus")
            memory.writebyte(sChattyReady, 1, "System Bus")
            --print("Chatty Text updated: " .. quote)
        end
    end
end, "UpdateChatty")

print("Ready to update Chatty")
memory.writebyte(sChattyReady, 0, "System Bus")
