SafariZone_RestHouse_MapScripts::
	.byte 0

SafariZone_RestHouse_EventScript_Youngster::
	msgbox SafariZone_RestHouse_Text_Youngster, MSGBOX_NPC
	end

SafariZone_RestHouse_EventScript_PsychicM::
	msgbox SafariZone_RestHouse_Text_PsychicM, MSGBOX_NPC
	end

SafariZone_RestHouse_EventScript_FatMan::
	msgbox SafariZone_RestHouse_Text_FatMan, MSGBOX_NPC
	end

SafariZone_RestHouse_EventScript_Cottonbun::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_COTTONBUN_ITEM, SafariZone_RestHouse_EventScript_CottonbunBite
	msgbox SafariZone_RestHouse_Text_HandedSomethingToYou, MSGBOX_DEFAULT
	setvar VAR_0x8007, 0
	specialvar VAR_0x8007, CottonbunGetItem
	giveitem VAR_0x8007
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_COTTONBUN_ITEM
	random 2
	call_if_eq VAR_RESULT, 1, SafariZone_RestHouse_EventScript_Cottonbun2
	release
	end

SafariZone_RestHouse_EventScript_Cottonbun2::
	setvar VAR_0x8007, 0
	specialvar VAR_0x8007, CottonbunGetItem
	giveitem VAR_0x8007
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	random 3
	call_if_eq VAR_RESULT, 1, SafariZone_RestHouse_EventScript_Cottonbun3
	return

SafariZone_RestHouse_EventScript_Cottonbun3::
	setvar VAR_0x8007, 0
	specialvar VAR_0x8007, CottonbunGetItem
	giveitem VAR_0x8007
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	return
	
SafariZone_RestHouse_EventScript_CottonbunBite::
	playse SE_PIN
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	msgbox SafariZone_RestHouse_Text_CottonbunBite, MSGBOX_DEFAULT
	release
	end

SafariZone_RestHouse_Text_HandedSomethingToYou:
	.string "Cottonbun: …?\p"
	.string "Cottonbun handed something to you!$"

SafariZone_RestHouse_Text_CottonbunBite:
	.string "What!?\n"
	.string "It tried to take a bite out of you!\p"
	.string "Better come back later.$"
