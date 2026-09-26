Route110_TrickHousePuzzle1_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Route110_TrickHousePuzzle1_OnLoad
	map_script MAP_SCRIPT_ON_RESUME, Route110_TrickHousePuzzle1_OnResume
	.byte 0

Route110_TrickHousePuzzle1_OnLoad:
	setvar VAR_TEMP_F, 0
	setflag FLAG_SYS_FAST_BONK
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 2, Route110_TrickHousePuzzle1_EventScript_OpenDoor
	end

Route110_TrickHousePuzzle1_OnResume:
	call_if_ge VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1, Route110_TrickHousePuzzle1_EventScript_ParkRacc
	end

Route110_TrickHousePuzzle1_EventScript_OpenDoor::
	setmetatile 13, 1, METATILE_TrickHousePuzzle_Stairs_Down, FALSE
	end

Route110_TrickHousePuzzle1_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 0, Route110_TrickHousePuzzle1_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle1_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle1_EventScript_TalkToRacc::
	lockall
	faceplayer
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 0, Route110_TrickHousePuzzle1_EventScript_RaccGivesScroll
	waitse
	playmoncry SPECIES_ZIGZAGOON, 0
	msgbox Route110_TrickHousePuzzle1_Text_ZiggyTalk
	waitmoncry
	releaseall
	return

Route110_TrickHousePuzzle1_EventScript_ParkRacc::
	setobjectmovementtype 4, MOVEMENT_TYPE_WANDER_AROUND
	return

Route110_TrickHousePuzzle1_EventScript_RaccGivesScroll:
	playfanfare MUS_OBTAIN_ITEM
	message Route110_TrickHousePuzzle1_Text_ZiggyFound
	waitfanfare
	msgbox Route110_TrickHousePuzzle1_Text_ZiggyHandOverScroll
	setvar VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1
	call Route110_TrickHousePuzzle1_EventScript_ParkRacc
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle1_EventScript_RaccTakesScroll::
	lockall
	setmetatile 2, 16, METATILE_TrickHousePuzzle_Floor, FALSE
	setvar VAR_TEMP_F, 1
	setobjectmovementtype 4, MOVEMENT_TYPE_COPY_PLAYER
	waitse
	playmoncry SPECIES_ZIGZAGOON, 0
	msgbox Route110_TrickHousePuzzle1_Text_ZiggyPickUpScroll
	waitmoncry
	releaseall
	return

Route110_TrickHousePuzzle1_EventScript_Sally::
	trainerbattle_single TRAINER_SALLY, Route110_TrickHousePuzzle1_Text_SallyIntro, Route110_TrickHousePuzzle1_Text_SallyDefeat
	msgbox Route110_TrickHousePuzzle1_Text_SallyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Eddie::
	trainerbattle_single TRAINER_EDDIE, Route110_TrickHousePuzzle1_Text_EddieIntro, Route110_TrickHousePuzzle1_Text_EddieDefeat
	msgbox Route110_TrickHousePuzzle1_Text_EddiePostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Robin::
	trainerbattle_single TRAINER_ROBIN, Route110_TrickHousePuzzle1_Text_RobinIntro, Route110_TrickHousePuzzle1_Text_RobinDefeat
	msgbox Route110_TrickHousePuzzle1_Text_RobinPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“Trick Master is fabulous.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Route110_TrickHousePuzzle1_Text_SallyIntro:
	.string "AAACK!\n"
	.string "Someone let a Zigzagoon loose in here!$"

Route110_TrickHousePuzzle1_Text_SallyDefeat:
	.string "AAACK!$"

Route110_TrickHousePuzzle1_Text_SallyPostBattle:
	.string "Is someone going to battle or\n"
	.string "catch that crazy thing?$"

Route110_TrickHousePuzzle1_Text_EddieIntro:
    .string "I love Zigzagoon!\p"
	.string "I wanted to catch this one\n"
	.string "but this is a dead-end…$"

Route110_TrickHousePuzzle1_Text_EddieDefeat:
	.string "And now I've lost…$"

Route110_TrickHousePuzzle1_Text_EddiePostBattle:
	.string "Can't catch it now with my team fainted…\n"
	.string "Thanks a lot…$"

Route110_TrickHousePuzzle1_Text_RobinIntro:
	.string "Just who is the Trick Master?$"

Route110_TrickHousePuzzle1_Text_RobinDefeat:
	.string "I lost while I was lost in thought!$"

Route110_TrickHousePuzzle1_Text_RobinPostBattle:
	.string "You're strong!\n"
	.string "Just who are you?$"

Route110_TrickHousePuzzle1_Text_ZiggyPickUpScroll:
	.string "The Zigzagoon picked up the scroll!$"

Route110_TrickHousePuzzle1_Text_ZiggyFound:
	.string "{PLAYER} found the Zigzagoon.$"

Route110_TrickHousePuzzle1_Text_ZiggyHandOverScroll:
	.string "Zigzagoon gives {PLAYER} the scroll.$"

Route110_TrickHousePuzzle1_Text_ZiggyTalk:
	.string "Zigzagoon: Raracc!$"
