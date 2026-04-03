ArtisanCave_Mausoleum_MapScripts::
	.byte 0

MadioCave_EventScript_ASRY::
	chattybattle_single TRAINER_GDO, MadioCave_Text_ASRYIntro, MadioCave_Text_ASRYDefeat
	chattyenable
	msgbox MadioCave_Text_ASRYPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
MadioCave_EventScript_Grave::
	lock
	faceplayer
	msgbox MadioCave_Text_Grave, MSGBOX_DEFAULT
	goto_if_set FLAG_CAUGHT_BMU, MadioCave_EventScript_SilentGrave
	goto_if_set FLAG_RESPAWN_BMU, MadioCave_EventScript_FeelPresence
	msgbox MadioCave_Text_Suddenly, MSGBOX_AUTOCLOSE
	applymovement LOCALID_BMU, MadioCave_Movement_Appears
	waitmovement 0
	playmoncry SPECIES_URSALUNA_BLOODMOON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_URSALUNA_BLOODMOON, 90
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MadioCave_EventScript_SilentGrave
	setflag FLAG_RESPAWN_BMU
	goto MadioCave_EventScript_ReturnToGrave
	release
	end
	
MadioCave_Movement_Appears:
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_4
	set_invisible
	delay_4
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_8
	set_invisible
	delay_8
	set_visible
	delay_16
	set_invisible
	delay_16
	set_visible
	step_end
	
MadioCave_EventScript_SilentGrave::
	setflag FLAG_CAUGHT_BMU
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_BMU
	fadescreenswapbuffers(FADE_FROM_BLACK)
	msgbox MadioCave_Text_SilentGrave, MSGBOX_DEFAULT
	release
	end
	
MadioCave_EventScript_FeelPresence::
	msgbox MadioCave_Text_FeelPresence, MSGBOX_DEFAULT
	release
	end
	
MadioCave_EventScript_ReturnToGrave::
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_BMU
	fadescreenswapbuffers(FADE_FROM_BLACK)
	msgbox MadioCave_Text_ReturnToGrave, MSGBOX_DEFAULT
	release
	end

MadioCave_Text_ASRYIntro:
	.string "Is this Hell? The present moment is both\n"
	.string "eternal and painful.$"

MadioCave_Text_ASRYDefeat:
	.string "madio cave$"
	
MadioCave_Text_ASRYPostBattle:
	.string "they got gluemadio\n"
	.string "Truly, it is worse.$"
	
MadioCave_Text_Grave:
	.string "It's a headstone, worn and… clawed?\p"
	.string "Leaning in to read, you can just make\n"
	.string "out… Tomb of U…, the Beast…$"
	
MadioCave_Text_Suddenly:
	.string "Suddenly, a pair of claws tears open\n"
	.string "the ground!$"

MadioCave_Text_SilentGrave:
	.string "The grave below you remains silent.$"

MadioCave_Text_FeelPresence:
	.string "You know it is still there, but it does\n"
	.string "not stir…$"

MadioCave_Text_ReturnToGrave:
	.string "The beast sinks back into the grave\n"
	.string "it emerged from…$"
