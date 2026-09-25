BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_GiveTicket::
	goto_if_set FLAG_RECEIVED_OLD_SEA_MAP, BattleFrontier_Lounge4_EventScript_GivenTicket
	bufferitemname STR_VAR_1, ITEM_OLD_SEA_MAP
	msgbox LilycoveCity_Harbor_Text_GiveTicket, MSGBOX_DEFAULT
	giveitem ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_Lounge4_EventScript_BagFull
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	goto BattleFrontier_Lounge4_EventScript_GivenTicket
	end

BattleFrontier_Lounge4_EventScript_GivenTicket:
	goto_if_set FLAG_ARRIVED_ON_FARAWAY_ISLAND, BattleFrontier_Lounge4_EventScript_GivenTicketUsed
	msgbox LilycoveCity_Harbor_Text_TicketGivenNotUsed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge4_EventScript_GivenTicketUsed:
	msgbox LilycoveCity_Harbor_Text_TicketGivenUsed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge4_EventScript_BagFull:
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
	.string "I wonder if they'll be airing interviews\n"
	.string "with tough Trainers today?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
	.string "If I opened a restaurant here,\n"
	.string "it'd make money for sure.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
	.string "Whew…\p"
	.string "I need to take a breather after\n"
	.string "some intense battles…\p"
	.string "But even now, I never take a break\n"
	.string "from plotting strategy and combos.$"

