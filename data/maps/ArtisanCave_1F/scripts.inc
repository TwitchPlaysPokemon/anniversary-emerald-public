ArtisanCave_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MadioCave_OnTransition
	.byte 0

MadioCave_OnTransition:
	setflag FLAG_LANDMARK_ARTISAN_CAVE
	end
	
MadioCave_EventScript_Sign::
	msgbox MadioCave_Text_Sign, MSGBOX_SIGN
	end	
	
MadioCave_EventScript_Ash::
	chattybattle_single TRAINER_EXTRA_MADIO_CAVE, MadioCave_Text_AshIntro, MadioCave_Text_AshDefeat
	chattyenable
	msgbox MadioCave_Text_AshPostBattle, MSGBOX_AUTOCLOSE
	end
	
MadioCave_EventScript_GHIIIOO::
	chattybattle_single TRAINER_EXTRA_MADIO_CAVE_2, MadioCave_Text_AshIntro, MadioCave_Text_AshDefeat
	chattyenable
	msgbox MadioCave_Text_AshPostBattle, MSGBOX_AUTOCLOSE
	end

MadioCave_Text_Sign:
	.string "It's blank, apart from a pair of\n"
	.string "eyes drawn in the middle…$"

MadioCave_Text_AshIntro:
	.string "START$"

MadioCave_Text_AshDefeat:
	.string "SELECT$"
	
MadioCave_Text_AshPostBattle:
	.string "B+UP\p"
	.string "B+DOWN$"
