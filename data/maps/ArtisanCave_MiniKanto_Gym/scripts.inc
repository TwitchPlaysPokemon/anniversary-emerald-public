ArtisanCave_MiniKanto_Gym_MapScripts::
	.byte 0

MiniKanto_Gym_EventScript_Pink::
	chattybattle_single TRAINER_PINK, MiniKanto_Text_PinkIntro, MiniKanto_Text_PinkDefeat
	chattyenable
	msgbox MiniKanto_Text_PinkPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
MiniKanto_Gym_EventScript_Mewtwo::
	playmoncry SPECIES_MEWTWO, CRY_MODE_ENCOUNTER
	msgbox MiniKanto_Text_Mewtwo, MSGBOX_DEFAULT
	waitmoncry
	setwildbattle SPECIES_MEWTWO, 90
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MiniKanto_EventScript_MewtwoCatch
	setflag FLAG_RESPAWN_MEWTWO
	goto MiniKanto_EventScript_MewtwoEscape
	release
	end
	
MiniKanto_EventScript_MewtwoCatch::
	setflag FLAG_RESPAWN_MEWTWO
	setflag FLAG_CATCH_MEWTWO
	fadescreenswapbuffers(FADE_TO_BLACK)
	removeobject LOCALID_MEWTWO
	fadescreenswapbuffers(FADE_FROM_BLACK)
	release
	end
	
MiniKanto_EventScript_MewtwoEscape::
	fadescreenswapbuffers(FADE_TO_WHITE)
	playmoncry SPECIES_MEWTWO, CRY_MODE_WEAK
	removeobject LOCALID_MEWTWO
	fadescreenswapbuffers(FADE_FROM_WHITE)
    msgbox PetalburgSanctuary_Text_MewtwoEscape, MSGBOX_DEFAULT
	release
	end

MiniKanto_Text_PinkIntro:
	.string "B$"

MiniKanto_Text_PinkDefeat:
	.string "LEFT$"
	
MiniKanto_Text_PinkPostBattle:
	.string "START+SELECT$"
	
MiniKanto_Text_Mewtwo:
	.string "Mew!$"

PetalburgSanctuary_Text_MewtwoEscape:
    .string "Mewtwo vanished somewhere…$"