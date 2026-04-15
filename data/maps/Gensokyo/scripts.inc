Gensokyo_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Gensokyo_OnTransition
	.byte 0

Gensokyo_OnTransition:
	cleartrainerflag TRAINER_MOEMON
	cleartrainerflag TRAINER_MARIBEL
	end

Gensokyo_EventScript_Leaf::
	chattybattle_single TRAINER_MOEMON, Gensokyo_Text_LeafIntro, Gensokyo_Text_LeafDefeat
	chattyenable
	msgbox Gensokyo_Text_LeafPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end

Gensokyo_Text_LeafIntro:
	.string "START$"

Gensokyo_Text_LeafDefeat:
	.string "L$"
	
Gensokyo_Text_LeafPostBattle:
	.string "R$"

Gensokyo_EventScript_Merry::
    lock
	waitse
	playse SE_PIN
	applymovement LOCALID_MERRY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MERRY Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MERRY, Common_Movement_FacePlayer
	waitmovement 0
	chattyenable
	msgbox Gensokyo_Text_MerryIntro, MSGBOX_DEFAULT
	chattybattle_no_intro TRAINER_MARIBEL, Gensokyo_Text_MerryDefeat
	goto Gensokyo_EventScript_MerryDefeat
	end

Gensokyo_EventScript_MerryDefeat::
   lockall
   msgbox Gensokyo_Text_MerryPostBattle
   chattydisable
   setflag FLAG_SUPERCREDITS
   checkplayergender
   goto_if_eq VAR_RESULT, MALE, Gensokyo_HallOfFame_EventScript_GameClearMale
   goto_if_eq VAR_RESULT, FEMALE, Gensokyo_HallOfFame_EventScript_GameClearFemale

Gensokyo_Text_MerryIntro:
	.string "Oh, we're sharing the same dream?\p"
	.string "Then let's make it one to remember.$"

Gensokyo_Text_MerryDefeat:
	.string "What a wonderful spectacle...$"
	
Gensokyo_Text_MerryPostBattle:
	.string "Thank you. That was wonderful.\p"
	.string "I believe our time is drawing to\n"
	.string "a close, however.\p"
	.string "Shall I see you next dream?$"

Gensokyo_EventScript_Sign::
   msgbox Gensokyo_Text_HakureiSign, MSGBOX_SIGN
   end

Gensokyo_Text_HakureiSign:
    .string "Hakurei Shrine\p"
	.string "Where humans and youkai may be\n"
	.string "together in a peaceful reverie.$"

Gensokyo_HallOfFame_EventScript_GameClearMale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

Gensokyo_HallOfFame_EventScript_GameClearFemale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_MAYS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end
