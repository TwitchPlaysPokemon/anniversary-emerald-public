ShoalCave_LowTideIceRoom_MapScripts::
	.byte 0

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

ShoalCave_Text_ArticunoEscape:
    .string "Articuno flew off somewhere…$"
