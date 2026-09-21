SeafloorCavern_Room9_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafloorCavern_Room9_OnTransition
	.byte 0

SeafloorCavern_Room9_OnTransition:
	call_if_unset FLAG_SYS_GAME_CLEAR, SeafloorCavern_Room9_EventScript_HideTrainer
	setflag FLAG_HIDE_SEAFLOOR_TRAINER2
	setflag FLAG_HIDE_SEAFLOOR_TRAINER3
	cleartrainerflag TRAINER_SEAFLOOR_1
	cleartrainerflag TRAINER_SEAFLOOR_2
	cleartrainerflag TRAINER_SEAFLOOR_3A
	cleartrainerflag TRAINER_SEAFLOOR_3B
	end
	
SeafloorCavern_Room9_EventScript_ArchieAwakenKyogre::
	lockall
	setvar VAR_0x8004, LOCALID_SEAFLOOR_CAVERN_ARCHIE
	setvar VAR_0x8005, LOCALID_SEAFLOOR_CAVERN_MAXIE
	setvar VAR_0x8006, LOCALID_SEAFLOOR_CAVERN_GRUNT_1
	setvar VAR_0x8007, LOCALID_SEAFLOOR_CAVERN_GRUNT_2
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_PLAYER, SeafloorCavern_Room9_Movement_Delay32
	waitmovement 0
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	chattyenable
	msgbox SeafloorCavern_Room9_Text_ArchieHoldItRightThere, MSGBOX_DEFAULT
	closemessage
	addobject VAR_0x8004
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement VAR_0x8004, SeafloorCavern_Room9_Movement_ArchieApproachPlayer
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieSoItWasYou, MSGBOX_DEFAULT
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieBeholdKyogre, MSGBOX_DEFAULT
	applymovement VAR_0x8004, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieYouMustDisappear, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ARCHIE, SeafloorCavern_Room9_Text_ArchieDefeat
	msgbox SeafloorCavern_Room9_Text_ArchieWithThisRedOrb, MSGBOX_DEFAULT
	setweather WEATHER_NONE
	doweather
	special Script_FadeOutMapMusic
	waitstate
	chattydisable
	msgbox SeafloorCavern_Room9_Text_RedOrbShinesByItself, MSGBOX_DEFAULT
	special WaitWeather
	waitstate
	setvar VAR_RESULT, 1
	playse SE_M_DETECT
	dofieldeffectsparkle 16, 42, 0
	waitfieldeffect FLDEFF_SPARKLE
	closemessage
	setvar VAR_RESULT, 0
	playfanfare MUS_AWAKEN_LEGEND
	playse SE_ORB
	special DoOrbEffect
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 150
	removeobject LOCALID_SEAFLOOR_CAVERN_KYOGRE_SLEEPING
	addobject LOCALID_SEAFLOOR_CAVERN_KYOGRE
	waitstate
	delay 60
	applymovement LOCALID_SEAFLOOR_CAVERN_KYOGRE, SeafloorCavern_Room9_Movement_KyogreApproach
	waitmovement 0
	special FadeOutOrbEffect
	waitstate
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SEAFLOOR_CAVERN_KYOGRE, SeafloorCavern_Room9_Movement_KyogreExit
	waitmovement 0
	removeobject LOCALID_SEAFLOOR_CAVERN_KYOGRE
	delay 4
	setvar VAR_0x8004, 2  @ vertical pan
	setvar VAR_0x8005, 2  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	delay 30
	setvar VAR_0x8004, LOCALID_SEAFLOOR_CAVERN_ARCHIE
	setvar VAR_0x8005, LOCALID_SEAFLOOR_CAVERN_MAXIE
	setvar VAR_0x8006, LOCALID_SEAFLOOR_CAVERN_GRUNT_1
	setvar VAR_0x8007, LOCALID_SEAFLOOR_CAVERN_GRUNT_2
	chattyenable
	msgbox SeafloorCavern_Room9_Text_ArchieWhereDidKyogreGo, MSGBOX_DEFAULT
	playse SE_PC_LOGIN
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieAMessageFromOutside, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8004, SeafloorCavern_Room9_Movement_ArchieListenMessage
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieWhatRainingTooHard, MSGBOX_DEFAULT
	closemessage
	playse SE_PC_OFF
	delay 20
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieWhyDidKyogreDisappear, MSGBOX_DEFAULT
	closemessage
	addobject VAR_0x8005
	addobject VAR_0x8006
	addobject VAR_0x8007
	applymovement VAR_0x8007, SeafloorCavern_Room9_Movement_MagmaGruntArrive
	applymovement VAR_0x8006, SeafloorCavern_Room9_Movement_Maxie2Arrive
	applymovement VAR_0x8005, SeafloorCavern_Room9_Movement_MaxieArrive
	waitmovement 0
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_MaxieWhatHaveYouWrought, MSGBOX_DEFAULT
	playse SE_PIN
	applymovement VAR_0x8004, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement VAR_0x8004, Common_Movement_Delay48
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_ArchieDontGetAllHighAndMighty, MSGBOX_DEFAULT
	msgbox SeafloorCavern_Room9_Text_MaxieWeDontHaveTimeToArgue, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8005, SeafloorCavern_Room9_Movement_MaxieExit
	applymovement VAR_0x8006, SeafloorCavern_Room9_Movement_Maxie2Exit
	applymovement VAR_0x8004, SeafloorCavern_Room9_Movement_ArchieExit
	waitmovement 0
	msgbox SeafloorCavern_Room9_Text_MaxieComeOnPlayer, MSGBOX_DEFAULT
	setvar VAR_ROUTE128_STATE, 1
	setvar VAR_SOOTOPOLIS_CITY_STATE, 1
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_ARCHIE
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAXIE
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_GROUDON
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_KYOGRE
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setflag FLAG_LEGENDARIES_IN_SOOTOPOLIS
	clearflag FLAG_HIDE_ROUTE_128_ARCHIE
	clearflag FLAG_HIDE_ROUTE_128_MAXIE
	setflag FLAG_SYS_WEATHER_CTRL
	setflag FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN
	setflag FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_STEVEN
	setvar VAR_STEVENS_HOUSE_STATE, 2
	setvar VAR_SEAFLOOR_CAVERN_STATE, 1
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_ARCHIE
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAXIE
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAGMA_GRUNTS
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_KYOGRE
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_AQUA_GRUNTS
	setflag FLAG_HIDE_MAP_NAME_POPUP
	warp MAP_ROUTE128, 38, 22
	waitstate
	releaseall
	end
	
SeafloorCavern_Room9_EventScript_HideTrainer::
	setflag	FLAG_HIDE_SEAFLOOR_TRAINER1
	return
	
SeafloorCavern_Room9_EventScript_SeafloorTrainer1::
	lock
	chattyenable
	msgbox SeafloorCavern_Room9_Text_Trainer1, MSGBOX_DEFAULT
	chattybattle_no_intro TRAINER_SEAFLOOR_1, SeafloorCavern_Room9_Text_TrainerDefeat1
	setflag FLAG_METRONOME_BATTLE
	fadescreen FADE_TO_BLACK
	clearflag FLAG_HIDE_SEAFLOOR_TRAINER2
	addobject LOCALID_SEAFLOOR_MARINA
	fadescreen FADE_FROM_BLACK
	msgbox SeafloorCavern_Room9_Text_Trainer2, MSGBOX_DEFAULT
	chattybattle_no_intro TRAINER_SEAFLOOR_2, SeafloorCavern_Room9_Text_TrainerDefeat2
	fadescreen FADE_TO_BLACK
	clearflag FLAG_HIDE_SEAFLOOR_TRAINER3
	addobject LOCALID_SEAFLOOR_SS
	fadescreen FADE_FROM_BLACK
	msgbox SeafloorCavern_Room9_Text_Trainer3, MSGBOX_DEFAULT
	chattybattle_two_trainers TRAINER_SEAFLOOR_3A, SeafloorCavern_Room9_Text_TrainerDefeat2, TRAINER_SEAFLOOR_3B, SeafloorCavern_Room9_Text_TrainerDefeat2
	msgbox SeafloorCavern_Room9_Text_TrainerEnd, MSGBOX_DEFAULT
	clearflag FLAG_METRONOME_BATTLE
	chattydisable
	special HealPlayerParty
	warp MAP_ROUTE128, 38, 22
	release
	end


SeafloorCavern_Room9_Movement_ArchieApproachPlayer:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SeafloorCavern_Room9_Movement_Unused1:
	walk_left
	walk_left
	step_end

SeafloorCavern_Room9_Movement_ArchieListenMessage:
	walk_left
	delay_16
	step_end

SeafloorCavern_Room9_Movement_Unused2:
	walk_right
	step_end

SeafloorCavern_Room9_Movement_ArchieExit:
	face_up
	lock_facing_direction
	walk_down
	unlock_facing_direction
	walk_in_place_faster_right
	step_end

SeafloorCavern_Room9_Movement_KyogreApproach:
	delay_16
	delay_16
	walk_slow_down
	delay_16
	delay_16
	delay_16
	walk_slow_down
	delay_16
	delay_16
	delay_16
	step_end

SeafloorCavern_Room9_Movement_KyogreExit:
	slide_up
	slide_up
	step_end

SeafloorCavern_Room9_Movement_MaxieArrive:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_up
	step_end

SeafloorCavern_Room9_Movement_MaxieExit:
	walk_right
	walk_right
	face_up
	step_end
	
SeafloorCavern_Room9_Movement_Maxie2Exit:
	walk_right
	walk_right
	step_end

SeafloorCavern_Room9_Movement_Maxie2Arrive:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	step_end
	
SeafloorCavern_Room9_Movement_MagmaGruntArrive:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

SeafloorCavern_Room9_Movement_Delay32:
	delay_16
	delay_16
	step_end

SeafloorCavern_Room9_Text_ArchieHoldItRightThere:
	.string "”’ ’  …: Hold it right there.$"

SeafloorCavern_Room9_Text_ArchieSoItWasYou:
	.string "”’ ’  …: Fufufu…$"

SeafloorCavern_Room9_Text_ArchieBeholdKyogre:
	.string "”’ ’  …: up\p"
	.string "…$"

SeafloorCavern_Room9_Text_ArchieYouMustDisappear:
	.string "”’ ’  …: e+a\p"
	.string "MOVE4$"

SeafloorCavern_Room9_Text_ArchieDefeat:
	.string "…?!$"

SeafloorCavern_Room9_Text_ArchieWithThisRedOrb:
	.string "”’ ’  …: b+e\p"
	.string "CATCH$"

SeafloorCavern_Room9_Text_RedOrbShinesByItself:
	.string "The Red Orb suddenly began shining\n"
	.string "by itself!$"

SeafloorCavern_Room9_Text_ArchieWhereDidKyogreGo:
	.string "”’ ’  …: …?!\p"
	.string "run$"

SeafloorCavern_Room9_Text_ArchieAMessageFromOutside:
	.string "”’ ’  …: …?$"

SeafloorCavern_Room9_Text_ArchieWhatRainingTooHard:
	.string "”’ ’  …: wait-\p"
	.string "… … …?!\p"
	.string "select\p"
	.string "p-$"

SeafloorCavern_Room9_Text_ArchieWhyDidKyogreDisappear:
	.string "”’ ’  …: … … …\p"
	.string "…?\n"
	.string "S+E+A$"

SeafloorCavern_Room9_Text_MaxieWhatHaveYouWrought:
	.string "iii22MT: …?!\p"
	.string "down-$"

SeafloorCavern_Room9_Text_ArchieDontGetAllHighAndMighty:
	.string "”’ ’  …: …?!\n"
	.string "left\p"
	.string "move2$"

SeafloorCavern_Room9_Text_MaxieWeDontHaveTimeToArgue:
	.string "iii22MT: UP\p"
	.string "B+N-$"

SeafloorCavern_Room9_Text_MaxieComeOnPlayer:
	.string "iii22MT: w+n-$"

SeafloorCavern_Room9_Text_Trainer1:
	.string "Oh, a battle?$"

SeafloorCavern_Room9_Text_Trainer2:
	.string "Very well.$"

SeafloorCavern_Room9_Text_Trainer3:
	.string "But on OUR terms.$"

SeafloorCavern_Room9_Text_TrainerDefeat1:
	.string "Brain games!$"

SeafloorCavern_Room9_Text_TrainerDefeat2:
	.string "move1$"

SeafloorCavern_Room9_Text_TrainerEnd:
	.string "… … …$"
