ShoalCave_LowTideEntranceRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ShoalCave_LowTideEntranceRoom_OnTransition
	.byte 0

ShoalCave_LowTideEntranceRoom_OnTransition:
	special UpdateShoalTideFlag
	call_if_set FLAG_SYS_SHOAL_TIDE, ShoalCave_SuicuneCatchCheck
	call_if_unset FLAG_SYS_SHOAL_TIDE, ShoalCave_ArticunoCatchCheck
	call_if_unset FLAG_SYS_GAME_CLEAR, ShoalCave_HideLegends
	goto_if_set FLAG_SYS_SHOAL_TIDE, ShoalCave_LowTideEntranceRoom_EventScript_SetHighTide
	goto ShoalCave_LowTideEntranceRoom_EventScript_SetLowTide

ShoalCave_SuicuneCatchCheck::
	call_if_unset FLAG_SUICUNE_CATCH, ShoalCave_SuicuneFightCheck
	return
	
ShoalCave_SuicuneFightCheck::
	call_if_unset FLAG_SUICUNE_RESPAWN, ShoalCave_SuicuneSpawn
	return

ShoalCave_SuicuneSpawn::
	clearflag FLAG_SUICUNE_TIME
	setflag FLAG_ARTICUNO_TIME
	return

ShoalCave_ArticunoCatchCheck::
	call_if_unset FLAG_ARTICUNO_CATCH, ShoalCave_ArticunoFightCheck
	return
	
ShoalCave_ArticunoFightCheck::
	call_if_unset FLAG_ARTICUNO_RESPAWN, ShoalCave_ArticunoSpawn
	return

ShoalCave_ArticunoSpawn::
	clearflag FLAG_ARTICUNO_TIME
	setflag FLAG_SUICUNE_TIME
	return

ShoalCave_HideLegends::
	setflag FLAG_ARTICUNO_TIME
	setflag FLAG_SUICUNE_TIME
	return

ShoalCave_LowTideEntranceRoom_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_SHOAL_CAVE_HIGH_TIDE_ENTRANCE_ROOM
	end

ShoalCave_LowTideEntranceRoom_EventScript_SetLowTide::
	setmaplayoutindex LAYOUT_SHOAL_CAVE_LOW_TIDE_ENTRANCE_ROOM
	end

ShoalCave_LowTideEntranceRoom_EventScript_ShellBellExpert::
	lock
	faceplayer
	dotimebasedevents
	call_if_set FLAG_SYS_SHOAL_ITEM, ShoalCave_LowTideEntranceRoom_EventScript_ResetShoalItems
	checkitem ITEM_SHOAL_SALT, 4
	goto_if_eq VAR_RESULT, FALSE, ShoalCave_LowTideEntranceRoom_EventScript_NotEnoughShoalSaltOrShells
	checkitem ITEM_SHOAL_SHELL, 4
	goto_if_eq VAR_RESULT, FALSE, ShoalCave_LowTideEntranceRoom_EventScript_NotEnoughShoalSaltOrShells
	msgbox ShoalCave_LowTideEntranceRoom_Text_WouldYouLikeShellBell, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ShoalCave_LowTideEntranceRoom_EventScript_DeclineShellBell
	checkitemspace ITEM_SHELL_BELL
	call_if_eq VAR_RESULT, FALSE, ShoalCave_LowTideEntranceRoom_EventScript_CheckSpaceWillBeFreed
	goto_if_eq VAR_RESULT, 2, ShoalCave_LowTideEntranceRoom_EventScript_NoRoomForShellBell
	msgbox ShoalCave_LowTideEntranceRoom_Text_MakeShellBellRightAway, MSGBOX_DEFAULT
	removeitem ITEM_SHOAL_SALT, 4
	removeitem ITEM_SHOAL_SHELL, 4
	giveitem ITEM_SHELL_BELL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull  @ Never FALSE, we already made sure there will be room in the bag.
	msgbox ShoalCave_LowTideEntranceRoom_Text_ExplainShellBell, MSGBOX_DEFAULT
	setflag FLAG_TEMP_2  @ Not read. Perhaps meant to stop him from re-explaining the Shell Bell if multiple are received in one sitting.
	release
	end

@ If the bag is full, check if a slot will be freed when 4 Shoal Salt or Shells are given
ShoalCave_LowTideEntranceRoom_EventScript_CheckSpaceWillBeFreed::
	checkitem ITEM_SHOAL_SALT, 5
	goto_if_eq VAR_RESULT, TRUE, ShoalCave_LowTideEntranceRoom_EventScript_CheckSpaceWillBeFreedShells
	return

ShoalCave_LowTideEntranceRoom_EventScript_CheckSpaceWillBeFreedShells::
	checkitem ITEM_SHOAL_SHELL, 5
	goto_if_eq VAR_RESULT, TRUE, ShoalCave_LowTideEntranceRoom_EventScript_NoSpaceWillBeFreed
	return

ShoalCave_LowTideEntranceRoom_EventScript_NoSpaceWillBeFreed::
	setvar VAR_RESULT, 2
	return

ShoalCave_LowTideEntranceRoom_EventScript_NoRoomForShellBell::
	msgbox ShoalCave_LowTideEntranceRoom_Text_NoSpaceInYourBag, MSGBOX_DEFAULT
	release
	end

ShoalCave_LowTideEntranceRoom_EventScript_NotEnoughShoalSaltOrShells::
	checkitem ITEM_SHOAL_SALT
	goto_if_eq VAR_RESULT, TRUE, ShoalCave_LowTideEntranceRoom_EventScript_HasSomeShoalSaltOrShell
	checkitem ITEM_SHOAL_SHELL
	goto_if_eq VAR_RESULT, TRUE, ShoalCave_LowTideEntranceRoom_EventScript_HasSomeShoalSaltOrShell
	msgbox ShoalCave_LowTideEntranceRoom_Text_AreYouPlanningOnGoingInThere, MSGBOX_DEFAULT
	release
	end

ShoalCave_LowTideEntranceRoom_EventScript_HasSomeShoalSaltOrShell::
	msgbox ShoalCave_LowTideEntranceRoom_Text_BringMe4ShoalSaltAndShells, MSGBOX_DEFAULT
	release
	end

ShoalCave_LowTideEntranceRoom_EventScript_DeclineShellBell::
	msgbox ShoalCave_LowTideEntranceRoom_Text_WantedToMakeShellBell, MSGBOX_DEFAULT
	release
	end
	
ShoalCave_EventScript_OldWoman::
	msgbox ShoalCave_Text_OldWoman, MSGBOX_NPC
	end


ShoalCave_LowTideEntranceRoom_EventScript_ResetShoalItems::
	clearflag FLAG_RECEIVED_SHOAL_SALT_1
	clearflag FLAG_RECEIVED_SHOAL_SALT_2
	clearflag FLAG_RECEIVED_SHOAL_SALT_3
	clearflag FLAG_RECEIVED_SHOAL_SALT_4
	clearflag FLAG_RECEIVED_SHOAL_SHELL_1
	clearflag FLAG_RECEIVED_SHOAL_SHELL_2
	clearflag FLAG_RECEIVED_SHOAL_SHELL_3
	clearflag FLAG_RECEIVED_SHOAL_SHELL_4
	clearflag FLAG_SYS_SHOAL_ITEM
	return
	
ShoalCave_EventScript_Suicune::
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_SUICUNE, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, ShoalCave_EventScript_SuicuneCatch
	setflag FLAG_SUICUNE_RESPAWN
	setflag FLAG_SUICUNE_TIME
	goto ShoalCave_EventScript_SuicuneEscape
	release
	end
	
ShoalCave_EventScript_SuicuneCatch::
	setflag FLAG_SUICUNE_RESPAWN
	setflag FLAG_SUICUNE_CATCH
	setflag FLAG_SUICUNE_TIME
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_SUICUNE
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
ShoalCave_EventScript_SuicuneEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_SUICUNE, CRY_MODE_WEAK
	removeobject LOCALID_SUICUNE
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox ShoalCave_Text_SuicuneEscape, MSGBOX_DEFAULT
	release
	end

ShoalCave_Text_SuicuneEscape:
    .string "Suicune ran off somewhere…$"
	
ShoalCave_Text_OldWoman:
	.string "The balance of ancient powers…\p"
	.string "It ebbs and flows between land and sky,\n"
	.string "just as the tides in here do.\p"
	.string "You'll understand if you look.$"
