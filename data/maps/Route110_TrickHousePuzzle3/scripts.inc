Route110_TrickHousePuzzle3_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route110_TrickHousePuzzle3_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route110_TrickHousePuzzle3_OnTransition
	.byte 0

Route110_TrickHousePuzzle3_OnResume:
	end

Route110_TrickHousePuzzle3_OnTransition:
	call Route110_TrickHousePuzzle3_ResetVars
	end

Route110_TrickHousePuzzle3_ResetVars::
	setvar VAR_TEMP_1, 0
	setvar VAR_TEMP_2, 0
	setvar VAR_TEMP_3, 0
	setvar VAR_TEMP_4, 0
	setvar VAR_TEMP_5, 0
	return

Route110_TrickHousePuzzle3_ResetPuzzle::
	call Route110_TrickHousePuzzle3_ResetVars
	setmetatile 0, 17, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 2, 17, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 0, 9, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 2, 9, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 4, 12, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 7, 12, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 9, 12, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 12, 13, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 14, 13, METATILE_TrickHousePuzzle_Button_Up, FALSE
	setmetatile 0, 18, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 2, 18, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 0, 10, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 2, 10, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 4, 11, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 7, 11, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 9, 11, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 12, 14, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 14, 14, METATILE_TrickHousePuzzle_Door_Shuttered, FALSE
	setmetatile 1, 19, METATILE_TrickHousePuzzle_Lever_On, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressButton
	end

Route110_TrickHousePuzzle_ResetLever::
	lockall
	goto_if_eq VAR_TEMP_1, 1, Route110_TrickHousePuzzle3_ResetPuzzle
	goto_if_eq VAR_TEMP_2, 1, Route110_TrickHousePuzzle3_ResetPuzzle
	goto_if_eq VAR_TEMP_3, 1, Route110_TrickHousePuzzle3_ResetPuzzle
	goto_if_eq VAR_TEMP_4, 1, Route110_TrickHousePuzzle3_ResetPuzzle
	msgbox Route110_TrickHousePuzzle3_Text_ResetButton, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup1::
	setvar VAR_TEMP_1, 1
	setmetatile 0, 17, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 2, 17, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 1, 19, METATILE_TrickHousePuzzle_Lever_Off, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressButton
	end

Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup2::
	setvar VAR_TEMP_2, 1
	setmetatile 0, 9, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 2, 9, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 1, 19, METATILE_TrickHousePuzzle_Lever_Off, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressButton
	end

Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup3::
	setvar VAR_TEMP_3, 1
	setmetatile 4, 12, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 7, 12, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 9, 12, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 1, 19, METATILE_TrickHousePuzzle_Lever_Off, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressButton
	end

Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup4::
	setvar VAR_TEMP_4, 1
	setmetatile 12, 13, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 14, 13, METATILE_TrickHousePuzzle_Button_Pressed, FALSE
	setmetatile 1, 19, METATILE_TrickHousePuzzle_Lever_Off, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressButton
	end

Route110_TrickHousePuzzle3_EventScript_Button1::
	lockall
	setmetatile 2, 18, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup1
	end

Route110_TrickHousePuzzle3_EventScript_Button2::
	lockall
	setmetatile 0, 18, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup1
	end

Route110_TrickHousePuzzle3_EventScript_Button3::
	lockall
	setmetatile 2, 10, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup2
	end

Route110_TrickHousePuzzle3_EventScript_Button4::
	lockall
	setmetatile 0, 10, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup2
	end

Route110_TrickHousePuzzle3_EventScript_Button5::
	lockall
	setmetatile 7, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	setmetatile 9, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup3
	end

Route110_TrickHousePuzzle3_EventScript_Button6::
	lockall
	setmetatile 4, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	setmetatile 9, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup3
	end

Route110_TrickHousePuzzle3_EventScript_Button7::
	lockall
	setmetatile 4, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	setmetatile 7, 11, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup3
	end

Route110_TrickHousePuzzle3_EventScript_Button8::
	lockall
	setmetatile 14, 14, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup4
	end

Route110_TrickHousePuzzle3_EventScript_Button9::
	lockall
	setmetatile 12, 14, METATILE_TrickHousePuzzle_Door_Open, TRUE
	goto Route110_TrickHousePuzzle3_EventScript_PressedButtonGroup4
	end

Route110_TrickHousePuzzle3_EventScript_PressButton::
	playse SE_PIN
	special DrawWholeMapView
	end

Route110_TrickHousePuzzle3_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_3_STATE, 0, Route110_TrickHousePuzzle3_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle3_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_3_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle3_EventScript_Stood_Next_To_Justin::
	setvar VAR_TEMP_5, 1
	end

Route110_TrickHousePuzzle3_EventScript_Justin::
	switch VAR_TEMP_5
	case 1, Route110_TrickHousePuzzle3_EventScript_Justin_RightWay
	trainerbattle_single TRAINER_JUSTIN, Route110_TrickHousePuzzle3_Text_JustinIntro_WrongWay, Route110_TrickHousePuzzle3_Text_JustinDefeat_WrongWay
	msgbox Route110_TrickHousePuzzle3_Text_JustinPostBattle_WrongWay, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle3_EventScript_Justin_RightWay::
	trainerbattle_single TRAINER_JUSTIN, Route110_TrickHousePuzzle3_Text_JustinIntro_RightWay, Route110_TrickHousePuzzle3_Text_JustinDefeat_RightWay
	msgbox Route110_TrickHousePuzzle3_Text_JustinPostBattle_RightWay, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle3_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA, Route110_TrickHousePuzzle3_Text_MarthaIntro, Route110_TrickHousePuzzle3_Text_MarthaDefeat
	msgbox Route110_TrickHousePuzzle3_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle3_EventScript_Alan::
	trainerbattle_single TRAINER_ALAN, Route110_TrickHousePuzzle3_Text_AlanIntro, Route110_TrickHousePuzzle3_Text_AlanDefeat
	msgbox Route110_TrickHousePuzzle3_Text_AlanPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle3_Text_WroteSecretCodeLockOpened:
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“Trick Master is coveted.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Route110_TrickHousePuzzle3_Text_ResetButton:
	.string "The switch is marked with a\n"
	.string "big sign that says RESET.$"

Route110_TrickHousePuzzle3_Text_JustinIntro_WrongWay:
	.string "You went the wrong way, friend!$"

Route110_TrickHousePuzzle3_Text_JustinIntro_RightWay:
	.string "You went the right way, friend!$"

Route110_TrickHousePuzzle3_Text_JustinDefeat_WrongWay:
	.string "Hey, you went down my lane!\n"
	.string "You don't have to be so tough!$"

Route110_TrickHousePuzzle3_Text_JustinDefeat_RightWay:
	.string "Hey, calm down, pal!\n"
	.string "I'm not even in your way!$"

Route110_TrickHousePuzzle3_Text_JustinPostBattle_WrongWay:
	.string "Move aside? No way!\n"
	.string "It's your bad choice that led you here.\p"
	.string "Don't like it?\n"
	.string "Pull the reset lever at the start.$"

Route110_TrickHousePuzzle3_Text_JustinPostBattle_RightWay:
	.string "No no, you don't want to go this way.\n"
	.string "This path is closed off.\p"
	.string "But if you end up in a dead end, you can\n"
	.string "always pull the reset lever at the start!$"

Route110_TrickHousePuzzle3_Text_MarthaIntro:
	.string "I've had to reset seven times.\n"
	.string "I'm starting to feel sad…$"

Route110_TrickHousePuzzle3_Text_MarthaDefeat:
	.string "You… You're awful!$"

Route110_TrickHousePuzzle3_Text_MarthaPostBattle:
	.string "I know I'm weak!\n"
	.string "And, I have no sense of direction!$"

Route110_TrickHousePuzzle3_Text_AlanIntro:
	.string "I don't get it. What would anyone want\n"
	.string "with a house this bizarre?$"

Route110_TrickHousePuzzle3_Text_AlanDefeat:
	.string "I don't get it.\n"
	.string "How did I lose?$"

Route110_TrickHousePuzzle3_Text_AlanPostBattle:
	.string "I don't get it.\n"
	.string "How many traps are in this house?\p"
	.string "You may be the one to solve that.$"

