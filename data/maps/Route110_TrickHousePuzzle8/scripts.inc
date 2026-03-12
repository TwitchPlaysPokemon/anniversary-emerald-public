Route110_TrickHousePuzzle8_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route110_TrickHousePuzzle8_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route110_TrickHousePuzzle8_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Route110_TrickHousePuzzle8_OnLoad
	.byte 0

Route110_TrickHousePuzzle8_OnResume:
Route110_TrickHousePuzzle8_OnTransition:
Route110_TrickHousePuzzle8_OnLoad:
	call Route110_TrickHousePuzzle8_EventScript_HideScrolls
	goto_if_unset FLAG_TRICK_HOUSE_PUZZLE_8_MOVED_VINCENT, Route110_TrickHousePuzzle8_EventScript_InitializeVincent
	setmetatile 6, 11, METATILE_TrickHousePuzzle_Polished_Floor_Pot, TRUE
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll1::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 1, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll2::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 2, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll3::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 3, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll4::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 4, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll5::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 5, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll6::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 6, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll
	goto Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain

Route110_TrickHousePuzzle8_EventScript_FoundScroll7::
	lockall
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 7, Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll

Route110_TrickHousePuzzle8_EventScript_ReadFakeScrollAgain:
	msgbox Route110_TrickHousePuzzle8_Text_WrongSecretCodeWrittenOnIt, MSGBOX_DEFAULT
	releaseall
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll8::
	lockall
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1, Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll

Route110_TrickHousePuzzle8_EventScript_FoundFakeScroll:
	addvar VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 1
	playfanfare MUS_OBTAIN_ITEM
	message Route110_TrickHousePuzzle_Text_FoundAScroll
	waitfanfare
	msgbox Route110_TrickHousePuzzle8_Text_WrongSecretCode, MSGBOX_DEFAULT
	playse SE_FALL
	call Route110_TrickHousePuzzle8_EventScript_ShowScrolls
	waitse
	playse SE_ICE_STAIRS
	msgbox Route110_TrickHousePuzzle8_Text_NextScroll, MSGBOX_DEFAULT
	releaseall
	end

Route110_TrickHousePuzzle8_EventScript_ShowScrolls:
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 1, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 13, 21, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 2, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  5,  4, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 3, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 14,  2, METATILE_TrickHousePuzzle_Dark_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 4, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  0,  7, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 5, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 10, 20, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 6, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  1, 10, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE
	goto_if_lt VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 7, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 10,  6, METATILE_TrickHousePuzzle_Polished_Floor_Scroll, TRUE

Route110_TrickHousePuzzle8_EventScript_HideScrolls:
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 7, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 10,  6, METATILE_TrickHousePuzzle_Polished_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 6, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  1, 10, METATILE_TrickHousePuzzle_Polished_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 5, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 10, 20, METATILE_TrickHousePuzzle_Polished_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 4, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  0,  7, METATILE_TrickHousePuzzle_Polished_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 3, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 14,  2, METATILE_TrickHousePuzzle_Dark_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 2, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile  5,  4, METATILE_TrickHousePuzzle_Polished_Floor, FALSE
	goto_if_ge VAR_TRICK_HOUSE_PUZZLE_8_STATE_2, 1, Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls
	setmetatile 13, 21, METATILE_TrickHousePuzzle_Polished_Floor, FALSE

Route110_TrickHousePuzzle8_EventScript_FinishedShowHideScrolls:
	special DrawWholeMapView
	return

Route110_TrickHousePuzzle8_EventScript_InitializeVincent:
	setobjectxyperm 1, 7, 11
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_LEFT
	end

Route110_TrickHousePuzzle8_EventScript_CollideWithVincent::
	lockall
	setflag FLAG_TRICK_HOUSE_PUZZLE_8_MOVED_VINCENT
	applymovement 1, Route110_TrickHousePuzzle8_Movement_VincentSlidesAway
	waitmovement 1
	setobjectxyperm 1, 14, 11
	applymovement 1, Common_Movement_FaceLeft
	waitmovement 0
	releaseall
	end

Route110_TrickHousePuzzle8_Movement_VincentSlidesAway:
	emote_exclamation_mark
	slide_right
	slide_right
	slide_right
	slide_right
	slide_right
	slide_right
	slide_right
	step_end

Route110_TrickHousePuzzle8_EventScript_CollideWithVincentAgain::
	lockall
	addvar VAR_TEMP_7, 1
	switch VAR_TEMP_7
	case 1, Route110_TrickHousePuzzle8_EventScript_Vincent1
	case 2, Route110_TrickHousePuzzle8_EventScript_Vincent2
	case 3, Route110_TrickHousePuzzle8_EventScript_Vincent3
	case 4, Route110_TrickHousePuzzle8_EventScript_Vincent4
	case 5, Route110_TrickHousePuzzle8_EventScript_Vincent5
	case 6, Route110_TrickHousePuzzle8_EventScript_Vincent6
	case 7, Route110_TrickHousePuzzle8_EventScript_Vincent7
	case 8, Route110_TrickHousePuzzle8_EventScript_Vincent8
	case 9, Route110_TrickHousePuzzle8_EventScript_Vincent9
	setvar VAR_TEMP_8, 1	
	setvar VAR_TEMP_7, 0
	clearflag FLAG_TRICK_HOUSE_PUZZLE_8_BEAT_VINCENT
	releaseall
	end

Route110_TrickHousePuzzle8_EventScript_Vincent1:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent1, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent
	end

Route110_TrickHousePuzzle8_EventScript_Vincent2:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent2, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent3:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent3, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent4:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent4, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent5:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent5, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent6:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent6, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent7:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent7, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent8::
	msgbox Route110_TrickHousePuzzle8_Text_Vincent8, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent9:
	msgbox Route110_TrickHousePuzzle8_Text_Vincent9, MSGBOX_AUTOCLOSE
	goto Route110_TrickHousePuzzle8_ShovedByVincent

Route110_TrickHousePuzzle8_EventScript_Vincent::
	goto_if_unset FLAG_TRICK_HOUSE_PUZZLE_8_MOVED_VINCENT, Route110_TrickHousePuzzle8_EventScript_CollideWithVincent
	goto_if_set FLAG_TRICK_HOUSE_PUZZLE_8_BEAT_VINCENT, Route110_TrickHousePuzzle8_EventScript_CollideWithVincentAgain
	goto_if_eq VAR_TEMP_8, 1, Route110_TrickHousePuzzle8_EventScript_VincentMad
	msgbox Route110_TrickHousePuzzle8_Text_VincentIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	applymovement 1, Common_Movement_FaceDown
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route110_TrickHousePuzzle8_Movement_VincentShovesPlayerDown
	waitmovement 0
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	cleartrainerflag TRAINER_VINCENT
	end

Route110_TrickHousePuzzle8_EventScript_VincentMad::
	msgbox Route110_TrickHousePuzzle8_Text_VincentRematch, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentRematchWin
	msgbox Route110_TrickHousePuzzle8_Text_VincentDone, MSGBOX_AUTOCLOSE
	
Route110_TrickHousePuzzle8_ShovedByVincent:
	applymovement 1, Common_Movement_FaceLeft
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceLeft
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route110_TrickHousePuzzle8_Movement_VincentShovesPlayerLeft
	waitmovement 0
	applymovement 1, Common_Movement_FaceDown
	waitmovement 0
	cleartrainerflag TRAINER_VINCENT
	end

Route110_TrickHousePuzzle8_Movement_VincentShovesPlayerDown:
	slide_down
	step_end

Route110_TrickHousePuzzle8_Movement_VincentShovesPlayerLeft:
	slide_left
	step_end

Route110_TrickHousePuzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Route110_TrickHousePuzzle8_Text_KeiraIntro, Route110_TrickHousePuzzle8_Text_KeiraDefeat
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“TRICK MASTER I love.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
	.string "Consider yourself lucky to be\n"
	.string "battling me!$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
	.string "This isn't right!\n"
	.string "I can't lose!$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
	.string "It's a miracle that you beat me.\n"
	.string "You can brag about it.$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
	.string "You've been slugging through the TRICK\n"
	.string "HOUSE challenge, too.$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
	.string "I see…\n"
	.string "You possess an extraordinary style.$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
	.string "Seeing someone like you should please\n"
	.string "the TRICK MASTER.$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
	.string "Hey! Stop horsing around!\n"
	.string "You almost knocked me over!$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
	.string "Hey! Don't play so rough!$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
	.string "You really shouldn't slam into people\n"
	.string "like that. Someone could get hurt.\p"
	.string "Now get outta here!$"

Route110_TrickHousePuzzle8_Text_Vincent1:
	.string "Ouch!$"

Route110_TrickHousePuzzle8_Text_Vincent2:
	.string "Stop running into me!$"

Route110_TrickHousePuzzle8_Text_Vincent3:
	.string "Hey, that hurts!$"

Route110_TrickHousePuzzle8_Text_Vincent4:
	.string "If you run into me like…\n"
	.string "Four, five, six more times…\p"
	.string "I'm going to be really upset!$"

Route110_TrickHousePuzzle8_Text_Vincent5:
	.string "Ow! What is your problem?$"

Route110_TrickHousePuzzle8_Text_Vincent6:
	.string "You're enjoying this, aren't you?\n"
	.string "Seeing me in pain? You're sick.$"

Route110_TrickHousePuzzle8_Text_Vincent7:
	.string "Stop it and leave me alone!$"

Route110_TrickHousePuzzle8_Text_Vincent8:
	.string "I don't know who you are, or\n"
	.string "why you keep being mean to me,\p"
	.string "but you need to be nice to me\n"
	.string "right now!$"

Route110_TrickHousePuzzle8_Text_Vincent9:
	.string "Look pal, last warning.\n"
	.string "I'm serious. Stop it right now.$"

Route110_TrickHousePuzzle8_Text_VincentRematch:
	.string "Ow!\p"
	.string "I told you… Six more times,\n"
	.string "AND YOU GET IT!$"

Route110_TrickHousePuzzle8_Text_VincentRematchWin:
	.string "That still hurts…$"

Route110_TrickHousePuzzle8_Text_VincentDone:
	.string "You want another one,\n"
	.string "you slam into me again, OK?!\p"
	.string "I'm DONE!$"

Route110_TrickHousePuzzle8_Text_WrongSecretCode:
	.string "{PLAYER} memorized the secret code…\n"
	.string "Hey, this is an old one!\p"
	.string "It's the wrong scroll!$"

Route110_TrickHousePuzzle8_Text_WrongSecretCodeWrittenOnIt:
	.string "A useless code is written on it.$"

Route110_TrickHousePuzzle8_Text_NextScroll:
	.string "A new scroll has appeared…$"
