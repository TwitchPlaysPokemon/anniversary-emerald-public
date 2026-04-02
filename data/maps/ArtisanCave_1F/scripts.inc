ArtisanCave_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MadioCave_OnTransition
	.byte 0

MadioCave_OnTransition:
	setflag FLAG_LANDMARK_ARTISAN_CAVE
	end
	
MadioCave_EventScript_Sign::
	msgbox MadioCave_Text_Sign, MSGBOX_SIGN
	end	

MadioCave_EventScript_Nurse::
	lock
	faceplayer
	msgbox MadioCave_Text_Nurse, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox MadioCave_Text_Nurse2, MSGBOX_DEFAULT
	release
	end
	
MadioCave_EventScript_Ash::
	chattybattle_single TRAINER_EXTRA_MADIO_CAVE, MadioCave_Text_AshIntro, MadioCave_Text_AshDefeat
	chattyenable
	msgbox MadioCave_Text_AshPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
MadioCave_EventScript_GHIIIOO::
	chattybattle_single TRAINER_EXTRA_MADIO_CAVE_2, MadioCave_Text_AshIntro, MadioCave_Text_AshDefeat
	chattyenable
	msgbox MadioCave_Text_AshPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
MadioCave_EventScript_RandSanq::
	goto_if_unset FLAG_TEMP_C, MadioCave_EventScript_RandSanqBattle
	chattyenable
	msgbox MadioCave_Text_AshPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	release
	end

MadioCave_EventScript_RandSanqBattle::	
	chattyenable
	playbgm MUS_ENCOUNTER_HIKER, FALSE
	msgbox MadioCave_Text_AshIntro, MSGBOX_AUTOCLOSE
	chattybattle_two_trainers TRAINER_RSR, MadioCave_Text_AshDefeat, TRAINER_RSB, MadioCave_Text_AshDefeat
	chattydisable
	setflag FLAG_TEMP_C
	release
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
	
MadioCave_Text_Nurse:
	.string "Oh, let me heal your team.$"
	
MadioCave_Text_Nurse2:
	.string "Ok, go on now.$"
