ArtisanCave_Host_MapScripts::
	.byte 0

MadioCave_EventScript_1::
	chattybattle_single TRAINER_GHOST, MadioCave_Text_GhostIntro, MadioCave_Text_GhostDefeat
	chattyenable
	msgbox MadioCave_Text_GhostPostBattle, MSGBOX_NPC
	givedecoration DECOR_SEEDOT_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	release
	end
	

MadioCave_Text_GhostIntro:
	.string "START$"

MadioCave_Text_GhostDefeat:
	.string "SELECT$"
	
MadioCave_Text_GhostPostBattle:
	.string "B+UP\p"
	.string "B+DOWN$"
