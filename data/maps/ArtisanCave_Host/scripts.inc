ArtisanCave_Host_MapScripts::
	.byte 0

MadioCave_EventScript_1::
	chattybattle_single TRAINER_GHOST, MadioCave_Text_GhostIntro, MadioCave_Text_GhostDefeat
	chattyenable
	msgbox MadioCave_Text_GhostPostBattle, MSGBOX_DEFAULT
	goto_if_set FLAG_SNAKEWOOD_DOLL, MadioCave_EventScript_1Doll
	givedecoration DECOR_SEEDOT_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_SNAKEWOOD_DOLL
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

