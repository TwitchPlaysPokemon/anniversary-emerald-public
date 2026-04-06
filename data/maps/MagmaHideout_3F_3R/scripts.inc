MagmaHideout_3F_3R_MapScripts::
	.byte 0

MagmaHideout_3F_3R_EventScript_Moltres::
	playmoncry SPECIES_MOLTRES, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_MOLTRES, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MagmaHideout_3F_3R_EventScript_MoltresCatch
	setflag FLAG_MOLTRES_RESPAWN
	setflag FLAG_MOLTRES_TIME
	goto MagmaHideout_3F_3R_EventScript_MoltresEscape
	release
	end
	
MagmaHideout_3F_3R_EventScript_MoltresCatch::
	setflag FLAG_MOLTRES_RESPAWN
	setflag FLAG_MOLTRES_CATCH
	setflag FLAG_MOLTRES_TIME
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_MOLTRES
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
MagmaHideout_3F_3R_EventScript_MoltresEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_MOLTRES, CRY_MODE_WEAK
	removeobject LOCALID_MOLTRES
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox MagmaHideout_3F_3R_Text_MoltresEscape, MSGBOX_DEFAULT
	release
	end

MagmaHideout_3F_3R_Text_MoltresEscape:
    .string "Moltres flew off somewhere…$"
