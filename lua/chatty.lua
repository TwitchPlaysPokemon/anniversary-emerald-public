-- 02000960 g 000003e8 gChattyString
-- 0300015c g 00000001 sChattyReady
-- 03000978 g 00000002 sChattyEnemyChatterMove
-- 0300097a g 00000002 sChattyChatterMove
-- 0300097c g 00000001 sChattyEnemyHPPower
-- 0300097d g 00000001 sChattyEnemyHPType
-- 0300097e g 00000001 sChattyHPPower
-- 0300097f g 00000001 sChattyHPType
-- 03000980 g 00000004 sChattyWeatherType

gChattyString = 0x0200095c
gChattyReady = 0x0300015c

local chattyRequestEndpoint = "http://localhost:5000/simulate_chat_message/5/64/10"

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
        return response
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
    if (memory.readbyte(gChattyReady, "System Bus") < 1) then
        local quote = getQuote()
            if quote ~= nil then
            GBText.Write(gChattyString, ChopString(quote), 0x3E0, Gen3Charmap, "System Bus")
            memory.writebyte(gChattyReady, 1, "System Bus")
            --print("Chatty Text updated: " .. quote)
        end
    end
end, "UpdateChatty")

print("Ready to update Chatty")
memory.writebyte(gChattyReady, 0, "System Bus")
