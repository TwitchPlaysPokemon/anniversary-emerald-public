
local defaultCharmap = {}
local terminator = 0xFF

local function SetCharMap(charmap)
	defaultCharmap = charmap
end
local function SetTerminator(term)
	terminator = term
end

local function CharmapInverted(charmap)
	local charmapInverted = {}
	for k, v in pairs(charmap) do
		if type(k) == "number" then
			charmapInverted[charmap[k..'I'] or v] = k % 0xFF
		end
	end
	return charmapInverted
end

local function ReadText(startAddr, length, charmap, memoryDomain)
	if not memoryDomain and type(charmap) == "string" then
		memoryDomain = charmap
		charmap = nil
	end
	if not charmap then
		charmap = defaultCharmap
	end
	if length == nil or length < 1 then
		length = 20
	end
	local str = ""
	for i = startAddr, startAddr + length - 1 do
		local chr = memory.readbyte(i, memoryDomain)
		if chr == terminator then
			return str
		end
		if charmap ~= nil and charmap[chr] ~= nil then
			str = str .. charmap[chr]
		else
			str = str .. ' '
		end
	end
	return str
end

local function ReadTextFromTable(table, charmap, offset, length)
	if not charmap then
		charmap = defaultCharmap
	end
	local function ReadChar(chr)
		if charmap ~= nil and charmap[chr] ~= nil then
			return charmap[chr]
		else
			return ' '
		end
	end
	offset = offset or 0
	local str = table[offset] ~= nil and ReadChar(table[offset]) or ""
	for i, chr in ipairs(table) do
		if i > offset then
			if length and i >= offset+length then return str end
			if chr == terminator then return str end
			str = str .. ReadChar(chr)
		end
	end
	return str
end

local function WriteText(startAddr, text, length, charmap, memoryDomain)
	if not memoryDomain and type(charmap) == "string" then
		memoryDomain = charmap
		charmap = nil
	end
	if not charmap then
		charmap = defaultCharmap
	end
	local charmapInverted = CharmapInverted(charmap)
	if length == nil or length < 1 then
		length = 13
	end
	text = string.gsub(text, 'Pok[eé]mon', 'πµ') --condense Pokemon to PkMn
	text = string.gsub(text, '_', ' ') --replace underscore with space
	local bytes = {}
	local textOffset = 0
	local byte = terminator
	for i = 1, length do
		local chr = string.char(text:byte(i + textOffset))
		if chr == nil or i + textOffset > string.len(text) then
			byte = terminator
		else
			if false and chr == "'" then --combine ' with following char
				textOffset = textOffset + 1
				chr = chr .. string.char(text:byte(i + textOffset))
			elseif string.byte(chr, 1) >= 0xC0 then --combine unicode
				textOffset = textOffset + 1
				chr = chr .. string.char(text:byte(i + textOffset))
				if string.byte(chr, 1) >= 0xE0 then
					textOffset = textOffset + 1
					chr = chr .. string.char(text:byte(i + textOffset))
					if string.byte(chr, 1) >= 0xF0 then
						textOffset = textOffset + 1
						chr = chr .. string.char(text:byte(i + textOffset))
					end
				end
			end
			byte = charmapInverted[chr]
			if byte == nil then
				if false and chr[1] == "'" then --couldn't combine ', throw it in individually
					byte = charmapInverted["'"]
					textOffset = textOffset - 1
				else
					byte = 0 -- replace unknown characters with spaces
					--byte = charmapInverted["?"] -- for unknown characters
				end
			end
		end
		bytes[startAddr + i - 1] = byte
	end
	bytes[startAddr + length - 1] = terminator --always terminate
	memory.writebyterange(bytes, memoryDomain)
end

local function HexString(s)
	local hs = ""
	for i = 1, string.len(s) do
		hs = hs .. bizstring.hex(string.byte( s, i )) .. ' '
	end
	return hs
end

return {
	SetCharMap = SetCharMap,
	SetTerminator = SetTerminator,
	Read = ReadText,
	Write = WriteText,
	ReadTextFromTable = ReadTextFromTable,
	HexString = HexString
}