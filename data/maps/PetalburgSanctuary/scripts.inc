PetalburgSanctuary_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, PetalburgSanctuary_OnTransition
	.byte 0

PetalburgSanctuary_OnTransition::
applymovement LOCALID_CELEBI, PetalburgSanctuary_Movement_CelebiHide
setflag FLAG_HIDE_SANCTUARY_TRAINER
checkitem ITEM_GS_BALL
goto_if_eq VAR_RESULT, TRUE, PetalburgSanctuary_EventScript_Spawn
end

PetalburgSanctuary_EventScript_Spawn::
clearflag FLAG_HIDE_SANCTUARY_TRAINER
end

PetalburgSanctuary_EventScript_David::
	chattybattle_single TRAINER_EXTRA_PETALBURG, PetalburgSanctuary_Text_DavidIntro, PetalburgSanctuary_Text_DavidDefeat
	chattyenable
	msgbox PetalburgSanctuary_Text_DavidPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
PetalburgSanctuary_EventScript_ShrineLeft::
    msgbox PetalburgSanctuary_Text_Shrine, MSGBOX_SIGN
	goto_if_set FLAG_RESPAWN_CELEBI, PetalburgSanctuary_EventScript_NotHere
	goto_if_set FLAG_CATCH_CELEBI, PetalburgSanctuary_EventScript_ButYouKnow
	checkitem ITEM_GS_BALL
	goto_if_eq VAR_RESULT, TRUE, PetalburgSanctuary_EventScript_CelebiLeft
	end
	
PetalburgSanctuary_EventScript_CelebiLeft::
	msgbox PetalburgSanctuary_Text_Place, MSGBOX_DEFAULT
	applymovement LOCALID_CELEBI, PetalburgSanctuary_Movement_CelebiLeft
	waitmovement 0
	goto PetalburgSanctuary_EventScript_CelebiBattle
	end
	
PetalburgSanctuary_EventScript_ShrineRight::
    msgbox PetalburgSanctuary_Text_Shrine, MSGBOX_SIGN
	goto_if_set FLAG_RESPAWN_CELEBI, PetalburgSanctuary_EventScript_NotHere
	goto_if_set FLAG_CATCH_CELEBI, PetalburgSanctuary_EventScript_ButYouKnow
	checkitem ITEM_GS_BALL
	goto_if_eq VAR_RESULT, TRUE, PetalburgSanctuary_EventScript_CelebiRight
	end
	
PetalburgSanctuary_EventScript_CelebiRight::
	msgbox PetalburgSanctuary_Text_Place, MSGBOX_DEFAULT
	applymovement LOCALID_CELEBI, PetalburgSanctuary_Movement_CelebiRight
	waitmovement 0
	goto PetalburgSanctuary_EventScript_CelebiBattle
	end

PetalburgSanctuary_EventScript_CelebiBattle::
	lock
	setvar VAR_0x8004, 0
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
	msgbox PetalburgSanctuary_Text_Celebi, MSGBOX_DEFAULT
	waitmoncry
	seteventmon SPECIES_CELEBI, 30
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, PetalburgSanctuary_EventScript_CelebiCatch
	setflag FLAG_RESPAWN_CELEBI
	goto PetalburgSanctuary_EventScript_CelebiEscape
	release
	end
	
PetalburgSanctuary_EventScript_CelebiCatch::
	setflag FLAG_CATCH_CELEBI
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_CELEBI
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
PetalburgSanctuary_EventScript_CelebiEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_CELEBI, CRY_MODE_WEAK
	removeobject LOCALID_CELEBI
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox PetalburgSanctuary_Text_CelebiEscape, MSGBOX_DEFAULT
	release
	end

PetalburgSanctuary_EventScript_NotHere::
    msgbox PetalburgSanctuary_Text_NotHere, MSGBOX_AUTOCLOSE
	end

PetalburgSanctuary_EventScript_ButYouKnow::
    msgbox PetalburgSanctuary_Text_ButYouKnow, MSGBOX_AUTOCLOSE
	end

PetalburgSanctuary_Text_EntranceSign:
    .string "PETALBURG SANCTUARY\p"
	.string "Created in honor of our\n"
	.string "forest's sacred guardian.$"

PetalburgSanctuary_Text_DavidIntro:
    .string "cdown$"

PetalburgSanctuary_Text_DavidDefeat:
    .string "Z$"

PetalburgSanctuary_Text_DavidPostBattle:
    .string "…$"

PetalburgSanctuary_EventScript_Sign::
    msgbox PetalburgSanctuary_Text_EntranceSign, MSGBOX_SIGN
	end

PetalburgSanctuary_Text_Shrine:
    .string "A small but ornate shrine.\p"
	.string "There is a small divot where\n"
	.string "something might fit…$"

PetalburgSanctuary_Text_Place:
    .string "You place the GS Ball into the divot.$"

PetalburgSanctuary_Text_Celebi:
    .string "Biii!$"

PetalburgSanctuary_Text_CelebiEscape:
    .string "Celebi vanished somewhere…$"

PetalburgSanctuary_Text_NotHere:
    .string "But something tells you that nothing\n"
	.string "would happen now.$"

PetalburgSanctuary_Text_ButYouKnow:
    .string "But you already know where the forest's\n"
	.string "guardian is.$"

PetalburgSanctuary_Movement_CelebiHide:
	set_invisible
	step_end
	
PetalburgSanctuary_Movement_CelebiLeft:
	walk_down
	face_player
	delay_16
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_16
	set_invisible
	delay_16
	set_visible
	step_end
	
PetalburgSanctuary_Movement_CelebiRight:
	walk_left
	walk_down
	face_player
	delay_16
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_16
	set_invisible
	delay_16
	set_visible
	step_end

