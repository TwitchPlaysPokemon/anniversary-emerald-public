MauvilleCity_FoodCourt_MapScripts::
	.byte 0
	
MauvilleCity_FoodCourt_EventScript_Clerk::
	lock
	faceplayer
	message MauvilleCity_FoodCourt_Text_MadioMochi
	waitmessage
	pokemart MauvilleCity_Mart_MadioMochi
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MauvilleCity_Mart_MadioMochi:
	.2byte ITEM_HEALTH_MOCHI
	.2byte ITEM_MUSCLE_MOCHI
	.2byte ITEM_RESIST_MOCHI
	.2byte ITEM_GENIUS_MOCHI
	.2byte ITEM_CLEVER_MOCHI
	.2byte ITEM_SWIFT_MOCHI
	.2byte ITEM_FRESH_START_MOCHI
	pokemartlistend
	
MauvilleCity_FoodCourt_EventScript_Customer::
	msgbox MauvilleCity_FoodCourt_Text_Order, MSGBOX_NPC
	end
	
MauvilleCity_FoodCourt_Text_MadioMochi:
	.string "Hello, and welcome to MadioMochi!\n"
	.string "What would you like today?$"

MauvilleCity_FoodCourt_Text_Order:
	.string "Why is there a themed restaurant\n"
	.string "for these… things?\p"
	.string "Why is it only accessible through\n"
	.string "that cave?\p"
	.string "And WHERE is my ORDER? I am NOT\n"
	.string "going back in there with no food!$"
