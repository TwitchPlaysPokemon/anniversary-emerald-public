BattleFrontier_Lounge8_MapScripts::
	.byte 0

BattleFrontier_Lounge8_EventScript_Man::
	msgbox BattleFrontier_Lounge8_Text_WhatATrainerNeeds, MSGBOX_NPC
	end

BattleFrontier_Lounge8_EventScript_Woman::
	msgbox BattleFrontier_Lounge8_Text_KnowAboutFrontierBrains, MSGBOX_NPC
	end

BattleFrontier_Lounge8_EventScript_NinjaBoy::
	msgbox BattleFrontier_Lounge8_Text_ToldMeIHaveTalentForBattling, MSGBOX_NPC
	end

BattleFrontier_Lounge8_EventScript_GiveTicket::
	goto_if_set FLAG_RECEIVED_MYSTIC_TICKET, BattleFrontier_Lounge8_EventScript_GivenTicket
	bufferitemname STR_VAR_1, ITEM_MYSTIC_TICKET
	msgbox LilycoveCity_Harbor_Text_GiveTicket, MSGBOX_DEFAULT
	giveitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_Lounge8_EventScript_BagFull
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	goto BattleFrontier_Lounge8_EventScript_GivenTicket
	end

BattleFrontier_Lounge8_EventScript_GivenTicket:
	goto_if_set FLAG_ARRIVED_AT_NAVEL_ROCK, BattleFrontier_Lounge8_EventScript_GivenTicketUsed
	msgbox LilycoveCity_Harbor_Text_TicketGivenNotUsed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge8_EventScript_GivenTicketUsed:
	msgbox LilycoveCity_Harbor_Text_TicketGivenUsed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge8_EventScript_BagFull:
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge8_Text_WhatATrainerNeeds:
	.string "What a TRAINER needs…\p"
	.string "Knowledge…\n"
	.string "Strategy…\l"
	.string "Luck…\l"
	.string "Guts…\l"
	.string "Spirit…\l"
	.string "Bravery…\l"
	.string "And ability…\p"
	.string "Well, I'm all set in every way!\n"
	.string "I'll be unstoppable at every building!\p"
	.string "Huh? POKéMON?\n"
	.string "What's that?$"

BattleFrontier_Lounge8_Text_KnowAboutFrontierBrains:
	.string "Do you know about the FRONTIER\n"
	.string "BRAINS?\p"
	.string "That's what LOGAN calls the seven\n"
	.string "special TRAINERS that run the seven\l"
	.string "facilities in the BATTLE FRONTIER.$"

BattleFrontier_Lounge8_Text_ToldMeIHaveTalentForBattling:
	.string "At the BATTLE TOWER, an older girl\n"
	.string "told me that I have a lot of talent\l"
	.string "for battling!\p"
	.string "I like POKéMON CONTESTS more!\p"
	.string "But I'm no good at CONTESTS!\p"
	.string "I guess having talent and liking\n"
	.string "something aren't the same.$"

