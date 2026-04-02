ArtisanCave_MiniKanto_Interiors_MapScripts::
	.byte 0

MiniKanto_EventScript_Bed::
	lockall
	msgbox MiniKanto_Text_TakeRestInBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	releaseall
	end
	
MiniKanto_EventScript_BallSign::
	msgbox MiniKanto_Text_BallSign, MSGBOX_SIGN
	end
	
MiniKanto_EventScript_SSS::
	chattybattle_single TRAINER_SSS, MiniKanto_Text_SSSIntro, MiniKanto_Text_SSSDefeat
	chattyenable
	msgbox MiniKanto_Text_SSSPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end

MiniKanto_Text_TakeRestInBed:
	.string "There's a bed here.\n"
	.string "Seems unused…\p"
	.string "Let's take a rest.$"

MiniKanto_Text_BallSign:
	.string "FREE SAMPLE\n"
	.string "POKé BALL\p"
	.string "(One per customer per visit).$"


MiniKanto_Text_SSSIntro:
	.string "B$"

MiniKanto_Text_SSSDefeat:
	.string "LEFT$"
	
MiniKanto_Text_SSSPostBattle:
	.string "START+SELECT$"
