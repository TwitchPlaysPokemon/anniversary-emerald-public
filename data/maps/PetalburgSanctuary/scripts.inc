PetalburgSanctuary_MapScripts::
	.byte 0

PetalburgSanctuary_EventScript_David::
	chattybattle_single TRAINER_EXTRA_PETALBURG, PetalburgSanctuary_Text_DavidIntro, PetalburgSanctuary_Text_DavidDefeat
	chattyenable
	msgbox PetalburgSanctuary_Text_DavidPostBattle, MSGBOX_AUTOCLOSE
	end
	
PetalburgSanctuary_Text_EntranceSign:
    .string "PETALBURG SANCTUARY\p"
	.string "Created in honor of our\n"
	.string "forest's sacred guardian.$"

PetalburgSanctuary_Text_DavidIntro:
    .string "cdown$"

PetalburgSanctuary_Text_DavidDefeat:
    .string "Z$"

PetalburgSanctuary_Text_DavidPostBattle:
    .string "…$"

PetalburgSanctuary__EventScript_Sign::
    msgbox PetalburgSanctuary_Text_EntranceSign, MSGBOX_SIGN
	end
