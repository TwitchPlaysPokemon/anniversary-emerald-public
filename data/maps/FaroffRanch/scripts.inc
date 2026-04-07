FaroffRanch_MapScripts::
	.byte 0


FaroffRanch_EventScript_Zigzagoon::
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FaroffRanch_OutsideWest_Text_Zigzagoon, MSGBOX_NPC
	end

FaroffRanch_EventScript_Azumarill::
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox FaroffRanch_OutsideWest_Text_Azumarill, MSGBOX_NPC
	end

FaroffRanch_EventScript_Skitty::
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox FaroffRanch_OutsideWest_Text_Skitty, MSGBOX_NPC
	end

FaroffRanch_EventScript_Kecleon::
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	msgbox FaroffRanch_OutsideWest_Text_Kecleon, MSGBOX_NPC
	end

FaroffRanch_EventScript_OldWoman::
	msgbox FaroffRanch_OutsideWest_Text_OldWoman, MSGBOX_NPC
	end
	
FaroffRanch_EventScript_Anon::
	chattybattle_single TRAINER_ANON, FaroffRanch_Text_AnonIntro, FaroffRanch_Text_AnonDefeat
	chattyenable
	msgbox FaroffRanch_Text_AnonPostBattle, MSGBOX_AUTOCLOSE
	chattydisable
	end
	
FaroffRanch_OutsideWest_Text_Zigzagoon:
	.string "ZIGZAGOON: Raccaracc?$"
	
FaroffRanch_OutsideWest_Text_Azumarill:
	.string "AZUMARILL: Azu.$"
	
FaroffRanch_OutsideWest_Text_Skitty:
	.string "SKITTY: Meowowowow!$"
	
FaroffRanch_OutsideWest_Text_Kecleon:
	.string "KECLEON: Kack!$"
	
FaroffRanch_OutsideWest_Text_OldWoman:
	.string "I'm the RANCH LADY.\n"
	.string "We could raise your POKéMON…\p"
	.string "But aren't you on the wrong side of \n"
	.string "the fence?$"

FaroffRanch_Text_AnonIntro:
	.string "START$"

FaroffRanch_Text_AnonDefeat:
	.string "SELECT$"
	
FaroffRanch_Text_AnonPostBattle:
	.string "B+UP\p"
	.string "B+DOWN$"
