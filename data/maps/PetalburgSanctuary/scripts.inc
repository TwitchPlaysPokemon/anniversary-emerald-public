PetalburgSanctuary_MapScripts::
	.byte 0

PetalburgSanctuary_Text_EntranceSign:
    .string "PETALBURG SANCTUARY\p"
	.string "Created in honor of our\n"
	.string "forest's sacred guardian.$"

PetalburgSanctuary__EventScript_Sign::
    msgbox PetalburgSanctuary_Text_EntranceSign, MSGBOX_SIGN
	end