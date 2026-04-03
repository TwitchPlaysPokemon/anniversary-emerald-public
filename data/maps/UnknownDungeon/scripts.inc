UnknownDungeon_MapScripts::
	.byte 0

UnknownDungeon_EventScript_Hug::
    lock
	faceplayer
	msgbox UnknownDungeon_Text_Hug, MSGBOX_DEFAULT
	release
	end

UnknownDungeon_Text_Hug:
    .string "This is a odd looking Ditto…\p"
	.string "… It hugged you with its long arms!\p"
	.string "You feel wonderful!$"
