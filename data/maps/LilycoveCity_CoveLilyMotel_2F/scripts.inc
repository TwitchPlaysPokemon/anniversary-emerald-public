LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllGen3Mons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	setflag FLAG_RECEIVED_DIPLOMA
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	waitstate
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Debug1::
	chattybattle_single TRAINER_DEV_3, LilycoveCity_CoveLilyMotel_2F_Text_UuooIntro, LilycoveCity_CoveLilyMotel_2F_Text_UuooDefeat
	chattyenable
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Debug2::
	chattybattle_single TRAINER_DEV_1, LilycoveCity_CoveLilyMotel_2F_Text_PetraIntro, LilycoveCity_CoveLilyMotel_2F_Text_PetraDefeat
	chattyenable
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Debug3::
	chattybattle_single TRAINER_DEV_2, LilycoveCity_CoveLilyMotel_2F_Text_PetraIntro, LilycoveCity_CoveLilyMotel_2F_Text_PetraDefeat
	chattyenable
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Translator1::
	chattybattle_single TRAINER_JPDEV_1, LilycoveCity_CoveLilyMotel_2F_Text_JpBlueIntro, LilycoveCity_CoveLilyMotel_2F_Text_JpBlueDefeat
	chattyenable
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Translator2::
	chattybattle_single TRAINER_JPDEV_2, LilycoveCity_CoveLilyMotel_2F_Text_JpGreenIntro, LilycoveCity_CoveLilyMotel_2F_Text_JpGreenDefeat
	chattyenable
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end
	
LilycoveCity_CoveLilyMotel_2F_EventScript_Bookshelf::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_Bookshelf, MSGBOX_SIGN
	end
	
LilycoveCity_CoveLilyMotel_2F_EventScript_AngryDev::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ThisIsEndOfBeta, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "I'm the Game Designer.\p"
	.string "Oh, is that right?\n"
	.string "You're working on a Pokédex?\p"
	.string "It's tough trying to complete it,\n"
	.string "but don't give up.\p"
	.string "If you do complete it, please come\n"
	.string "show me.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "Wow! That's awesome!\n"
	.string "Yep, it's totally awesome!\p"
	.string "This Pokédex is completely filled!\p"
	.string "You got all 386! That's all there is!\n"
	.string "There are no more Pokémon than that!\l"
	.string "Probably…\p"
	.string "You really must love Pokémon!\n"
	.string "Even if this requirement was forced!\p"
	.string "I'm so impressed!\p"
	.string "Let me give you something in\n"
	.string "recognition of your feat!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "Me? You're talking to me?\n"
	.string "I'm the Programmer.\p"
	.string "I wonder what the slots are\n"
	.string "like here.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "I'm the Graphic Artist! Aren't the\n"
	.string "Pokémon of Hoenn interesting?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "The girl Tubers, they're cute, hey?\n"
	.string "To battle against a cute Tuber…\p"
	.string "Whoop, it's so awesome!\p"
	.string "And the Twins! Aren't they cute?\n"
	.string "A 2-on-2 battle with Twins…\p"
	.string "Whoop, it's unbearably fun!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "The sea breeze tickles my heart.\n"
	.string "It feels wonderful here!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "You never know when and where\n"
	.string "people will challenge you.\p"
	.string "That's why I never leave home without\n"
	.string "my Game Boy Advance.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "Logan: … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … Huh?!\n"
	.string "Oh, sorry, sorry! I was snoozing!\p"
	.string "I came to check out this Pokémon\n"
	.string "Contest thing.\p"
	.string "I have to admit, it does look quite\n"
	.string "entertaining, but…\p"
	.string "Consider me a purist--I prefer\n"
	.string "battles and tough Trainers.\p"
	.string "But that's just me.\p"
	.string "{PLAYER}{KUN}, I hope you'll enjoy everything\n"
	.string "like the Gyms, Contests, Battle Tent,\l"
	.string "the whole works!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "Logan: I think it does take strategy\n"
	.string "to win a Contest.\p"
	.string "Devising Contest strategies is one way\n"
	.string "of becoming a better Trainer, I'd say.$"
	
LilycoveCity_CoveLilyMotel_2F_Text_Bookshelf:
	.string "{PLAYER} flipped through a guidebook.\p"
	.string "“MissingNO is a programming quirk,\n"
	.string "and not a real part of the game.”\p"
	.string "“When you get this, your game can\n"
	.string "perform strangely, and the graphics\l"
	.string "will often become scrambled.”\p"
	.string "“The MissingNO Pokémon is most often\n"
	.string "found after you perform the Fight\l"
	.string "Safari Zone Pokémon trick.”\p"
	.string "“To fix the scrambled graphics, try\n"
	.string "releasing the MissingNo Pokémon.”\p"
	.string "“If the problem persists, the only\n"
	.string "solution is to re-start your game.”\p"
	.string "“This means erasing your current\n"
	.string "game and starting a brand new one.”\p"
	.string "Sure, that sounds right.$"

LilycoveCity_CoveLilyMotel_2F_Text_ThisIsEndOfBeta:
	.string "This is end of beta…\p"
	.string "I not move until next version.\p"
	.string "PLEASE DON'T NOT ASK FOR NEXT BETA\n"
	.string "RELEASE\p"
	.string "I GET TIRE OF\p"
	.string "WORKING ON IT ALL TIME.\n"
	.string "NOBODY LETS PLAY LAST VERSION!!!.\p"
	.string "SO FORK THIS.\n"
	.string "I'MM NOT FNINNISH IT BECAUSE\l"
	.string "NOBODY CARE!!!!\p"
	.string "YOU ALL ARE MOTHERFORK AND I TAKE\n"
	.string "SHIP ON YOURE HACKING FORUM\p"
	.string "FORK.\n"
	.string "YOU.$"

LilycoveCity_CoveLilyMotel_2F_Text_PetraIntro:
	.string "RECHTS$"
	
LilycoveCity_CoveLilyMotel_2F_Text_PetraDefeat:
	.string "unten$"

LilycoveCity_CoveLilyMotel_2F_Text_UuooIntro:
	.string "r+start$"
	
LilycoveCity_CoveLilyMotel_2F_Text_UuooDefeat:
	.string "next$"

LilycoveCity_CoveLilyMotel_2F_Text_JpBlueIntro:
	.string "jô$"
	
LilycoveCity_CoveLilyMotel_2F_Text_JpBlueDefeat:
	.string "shita$"

LilycoveCity_CoveLilyMotel_2F_Text_JpGreenIntro:
	.string "hidari2$"
	
LilycoveCity_CoveLilyMotel_2F_Text_JpGreenDefeat:
	.string "migi2$"
