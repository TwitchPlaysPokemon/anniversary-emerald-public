Gensokyo_MapScripts::
	.byte 0

Gensokyo_EventScript_Leaf::
	chattybattle_single TRAINER_MOEMON, Gensokyo_Text_LeafIntro, Gensokyo_Text_LeafDefeat
	chattyenable
	msgbox Gensokyo_Text_LeafPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end

Gensokyo_Text_LeafIntro:
	.string "START$"

Gensokyo_Text_LeafDefeat:
	.string "L$"
	
Gensokyo_Text_LeafPostBattle:
	.string "R$"

Gensokyo_EventScript_Merry::
	chattybattle_single TRAINER_MARIBEL, Gensokyo_Text_MerryIntro, Gensokyo_Text_MerryDefeat
	chattyenable
	msgbox Gensokyo_Text_MerryPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end

Gensokyo_Text_MerryIntro:
	.string "SELECT$"

Gensokyo_Text_MerryDefeat:
	.string "L$"
	
Gensokyo_Text_MerryPostBattle:
	.string "R$"
