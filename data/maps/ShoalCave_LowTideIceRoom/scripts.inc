ShoalCave_LowTideIceRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ShoalCave_LowTideIceRoom_OnTransition
	.byte 0

ShoalCave_LowTideIceRoom_OnTransition:
	call_if_set FLAG_DEFEATED_LOW_TIDE_TRAINER, ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerReposition
	end

ShoalCave_EventScript_Articuno::
	playmoncry SPECIES_ARTICUNO, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_ARTICUNO, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, ShoalCave_EventScript_ArticunoCatch
	setflag FLAG_ARTICUNO_RESPAWN
	setflag FLAG_ARTICUNO_TIME
	goto ShoalCave_EventScript_ArticunoEscape
	release
	end
	
ShoalCave_EventScript_ArticunoCatch::
	setflag FLAG_ARTICUNO_RESPAWN
	setflag FLAG_ARTICUNO_CATCH
	setflag FLAG_ARTICUNO_TIME
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_ARTICUNO
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
ShoalCave_EventScript_ArticunoEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_ARTICUNO, CRY_MODE_WEAK
	removeobject LOCALID_ARTICUNO
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox ShoalCave_Text_ArticunoEscape, MSGBOX_DEFAULT
	release
	end
	
ShoalCave_LowTideIceRoom_EventScript_LowTideTrainer::
	chattyenable
	faceplayer
	goto_if_unset FLAG_DEFEATED_LOW_TIDE_TRAINER, ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerBattle
	msgbox ShoalCave_LowTideIceRoom_Text_HighTideTrainerPostBattle, MSGBOX_AUTOCLOSE
	end

ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerBattle::
	chattyenable
	msgbox ShoalCave_LowTideIceRoom_Text_HighTideTrainerIntro, MSGBOX_DEFAULT
	chattybattle_no_intro TRAINER_SHOAL_CAVE_2, ShoalCave_LowTideIceRoom_Text_HighTideTrainerDefeat
	msgbox ShoalCave_LowTideIceRoom_Text_HighTideTrainerPostBattle, MSGBOX_AUTOCLOSE
	call_if_unset FLAG_DEFEATED_LOW_TIDE_TRAINER, ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerMove
	setflag FLAG_DEFEATED_LOW_TIDE_TRAINER
	end

ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerReposition::
	setobjectxyperm LOCALID_LOW_TIDE_TRAINER, 5, 12
	return

ShoalCave_LowTideIceRoom_EventScript_LowTideTrainerMove::
	applymovement LOCALID_LOW_TIDE_TRAINER, ShoalCave_LowTideIceRoom_Movement_StepRight
	waitmovement 0
	return

ShoalCave_LowTideIceRoom_Movement_StepRight:
	walk_right
	walk_in_place_faster_left
	step_end

ShoalCave_LowTideIceRoom_Text_HighTideTrainerIntro:
	.string "move2$"

ShoalCave_LowTideIceRoom_Text_HighTideTrainerDefeat:
	.string "B$"

ShoalCave_LowTideIceRoom_Text_HighTideTrainerPostBattle:
	.string "reuse$"

ShoalCave_Text_ArticunoEscape:
    .string "Articuno flew off somewhere…$"
