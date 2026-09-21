CaveOfOrigin_B1F_MapScripts::
	.byte 0

CaveOfOrigin_B1F_EventScript_Wallace::
	lock
	faceplayer
	chattyenable
	msgbox CaveOfOrigin_B1F_Text_WallaceStory, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	playse SE_PIN
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_FacePlayer
	waitmovement 0
	message CaveOfOrigin_B1F_Text_WhereIsRayquaza
	chattydisable
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_WheresRayquaza::
	multichoice 0, 0, MULTI_WHERES_RAYQUAZA, FALSE
	switch VAR_RESULT
	case 0, CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin
	case 1, CaveOfOrigin_B1F_EventScript_AtMtPyre
	case 2, CaveOfOrigin_B1F_EventScript_AtSkyPillar
	case 3, CaveOfOrigin_B1F_EventScript_DontRemember
	goto CaveOfOrigin_B1F_EventScript_DontRemember
	end

CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin::
	chattyenable
	message CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin
	waitmessage
	chattydisable
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtMtPyre::
	chattyenable
	message CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat
	waitmessage
	chattydisable
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_DontRemember::
	chattyenable
	message CaveOfOrigin_B1F_Text_CantYouRememberSomehow
	waitmessage
	chattydisable
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtSkyPillar::
	chattyenable
	msgbox CaveOfOrigin_B1F_Text_WellHeadToSkyPillar, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreenspeed FADE_TO_BLACK, 4
	setflag FLAG_WALLACE_GOES_TO_SKY_PILLAR
	setvar VAR_SOOTOPOLIS_CITY_STATE, 3
	removeobject LOCALID_CAVE_OF_ORIGIN_WALLACE
	clearflag FLAG_HIDE_SKY_PILLAR_WALLACE
	fadescreen FADE_FROM_BLACK
	release
	end

CaveOfOrigin_B1F_Text_WallaceStory:
	.string "ddown\p"
	.string "lstick\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "zr+A\p"
	.string "plus+n-\p"
	.string "cdown$"

CaveOfOrigin_B1F_Text_WhereIsRayquaza:
	.string "2: ZL$"

CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin:
	.string "2: wait\n"
	.string "Y$"

CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat:
	.string "2: w+n\p"
	.string "B-$"

CaveOfOrigin_B1F_Text_CantYouRememberSomehow:
	.string "2: …\p"
	.string "…?$"

CaveOfOrigin_B1F_Text_WellHeadToSkyPillar:
	.string "2: y+n-\p"
	.string "PLUS-$"

