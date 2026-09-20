MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	chattybattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	chattydisable
	register_matchcall TRAINER_NICOLAS_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	chattybattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	@trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	chattybattle_single TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	chattydisable
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	chattybattle_rematch TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat
	chattyenable
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
	.string "X\p"
	.string "zr$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
	.string "minus$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
	.string "y+e-$"

MeteorFalls_1F_2R_Text_NicolasRegister:
	.string "ds$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
	.string "x+ZR$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
	.string "PLUS$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
	.string "B-\p"
	.string "y+down$"

MeteorFalls_1F_2R_Text_JohnIntro:
	.string "Y+a$"

MeteorFalls_1F_2R_Text_JohnDefeat:
	.string "bag$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
	.string "… …$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
	.string "switch3$"

MeteorFalls_1F_2R_Text_JohnRegister:
	.string "start+n$"

MeteorFalls_1F_2R_Text_JayIntro:
	.string "Y+a$"

MeteorFalls_1F_2R_Text_JayDefeat:
	.string "bag$"

MeteorFalls_1F_2R_Text_JayPostBattle:
	.string "… …$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
	.string "switch3$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
	.string "E+select$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
	.string "move4$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
	.string "r$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
	.string "WITH2$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
	.string "E+select$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
	.string "move4$"

MeteorFalls_1F_2R_Text_JayPostRematch:
	.string "r$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
	.string "WITH2$"

