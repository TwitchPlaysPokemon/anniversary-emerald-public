ArtisanCave_MiniKanto_Gym_MapScripts::
	.byte 0

MiniKanto_Gym_EventScript_Pink::
	chattybattle_single TRAINER_PINK, MiniKanto_Text_PinkIntro, MiniKanto_Text_PinkDefeat
	chattyenable
	msgbox MiniKanto_Text_PinkPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end

MiniKanto_Text_PinkIntro:
	.string "B$"

MiniKanto_Text_PinkDefeat:
	.string "LEFT$"
	
MiniKanto_Text_PinkPostBattle:
	.string "START+SELECT$"
