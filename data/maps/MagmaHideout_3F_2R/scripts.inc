MagmaHideout_3F_2R_MapScripts::
	.byte 0
	
MagmaHideout_3F_2R_EventScript_Entei::
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_ENTEI, 60
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MagmaHideout_3F_2R_EventScript_EnteiCatch
	setflag FLAG_ENTEI_RESPAWN
	setflag FLAG_ENTEI_TIME
	goto MagmaHideout_3F_2R_EventScript_EnteiEscape
	release
	end
	
MagmaHideout_3F_2R_EventScript_EnteiCatch::
	setflag FLAG_ENTEI_RESPAWN
	setflag FLAG_ENTEI_CATCH
	setflag FLAG_ENTEI_TIME
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_ENTEI
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
MagmaHideout_3F_2R_EventScript_EnteiEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_ENTEI, CRY_MODE_WEAK
	removeobject LOCALID_ENTEI
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox MagmaHideout_3F_2R_Text_EnteiEscape, MSGBOX_DEFAULT
	release
	end

MagmaHideout_3F_2R_Text_EnteiEscape:
    .string "Entei ran off somewhere…$"

MagmaHideout_3F_2R_EventScript_Grunt10::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_10, MagmaHideout_3F_2R_Text_Grunt10Intro, MagmaHideout_3F_2R_Text_Grunt10Defeat
	msgbox MagmaHideout_3F_2R_Text_Grunt10PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_2R_EventScript_EnteiGuard::
	chattybattle_single TRAINER_MAGMA_HIDEOUT_HOST, MagmaHideout_3F_2R_Text_EnteiGuardIntro, MagmaHideout_3F_2R_Text_EnteiGuardDefeat
	chattyenable
	msgbox MagmaHideout_3F_2R_Text_EnteiGuardPostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_2R_Text_Grunt10Intro:
	.string "I understand everything our leader\n"
	.string "says. But you know what?\p"
	.string "Doing stuff like digging up a super-\n"
	.string "ancient Pokémon and ripping off\l"
	.string "someone's Meteorite…\p"
	.string "I think we're going a little too far.\n"
	.string "What do you think?$"

MagmaHideout_3F_2R_Text_Grunt10Defeat:
	.string "Yeah, I think we are doing something\n"
	.string "wrong somehow.$"

MagmaHideout_3F_2R_Text_Grunt10PostBattle:
	.string "You know, losing to you cleared my mind.\p"
	.string "The next time I see our leader,\n"
	.string "I'm going to ask him about what we do.$"

MagmaHideout_3F_2R_Text_EnteiGuardIntro:
	.string "HOLY SHIRT A ENTEI$"

MagmaHideout_3F_2R_Text_EnteiGuardDefeat:
	.string "up+a$"

MagmaHideout_3F_2R_Text_EnteiGuardPostBattle:
	.string "…$"
