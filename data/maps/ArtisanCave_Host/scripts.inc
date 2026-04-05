ArtisanCave_Host_MapScripts::
	.byte 0

MadioCave_EventScript_1::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_B, MadioCave_EventScript_1Doll
	playbgm MUS_ENCOUNTER_COOL, FALSE
	chattyenable
	msgbox MadioCave_Text_GhostIntro, MSGBOX_NPC
	chattybattle_no_intro TRAINER_GHOST, MadioCave_Text_GhostDefeat
	msgbox MadioCave_Text_GhostPostBattle, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, MadioCave_EventScript_1Gift
	msgbox MadioCave_Text_GhostPostBattle, MSGBOX_DEFAULT
	chattydisable
	release
	end
	
MadioCave_EventScript_1Gift::
	goto_if_set FLAG_SNAKEWOOD_DOLL, MadioCave_EventScript_1Doll
	chattydisable
	givedecoration DECOR_SEEDOT_DOLL
	chattyenable
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_SNAKEWOOD_DOLL
	setflag FLAG_TEMP_B
	chattydisable
	release
	end
	
MadioCave_EventScript_1Doll::
	msgbox MadioCave_Text_GhostDollOwned, MSGBOX_DEFAULT
	release
	end

MadioCave_Text_GhostIntro:
	.string "START$"

MadioCave_Text_GhostDefeat:
	.string "SELECT$"
	
MadioCave_Text_GhostPostBattle:
	.string "B+UP\p"
	.string "B+DOWN$"
	
MadioCave_Text_GhostDollOwned:
	.string "p$"

