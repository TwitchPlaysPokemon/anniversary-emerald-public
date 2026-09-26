SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	call_if_unset FLAG_BADGE08_GET, SootopolisCity_Gym_1F_ResetJuanAndWallace
	call_if_set FLAG_DEFEATED_PHANCERO, SootopolisCity_Gym_1F_EventScript_TryRespawnPhancero
	special SetSootopolisGymCrackedIceMetatiles
	end
	
SootopolisCity_Gym_1F_ResetJuanAndWallace:
	setflag FLAG_HIDE_WALLACE_GYM
	cleartrainerflag TRAINER_JUAN_1
	return

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	waitmovement 0
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	call_if_unset FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_PlayerStepDown
	chattybattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end
	
SootopolisCity_Gym_1F_EventScript_TryRespawnPhancero::
	getcaughtmon SPECIES_PHANCERO
	call_if_eq VAR_RESULT, FALSE, SootopolisCity_Gym_1F_EventScript_RespawnPhancero
	return
	
SootopolisCity_Gym_1F_EventScript_RespawnPhancero::
	clearflag FLAG_DEFEATED_PHANCERO
	return

SootopolisCity_Gym_1F_EventScript_PlayerStepDown::
	switch VAR_FACING
	case DIR_WEST, SootopolisCity_Gym_1F_EventScript_PlayerDownLeft
	case DIR_EAST, SootopolisCity_Gym_1F_EventScript_PlayerDownRight
	return
	
SootopolisCity_Gym_1F_EventScript_PlayerDownLeft::
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_DownLeft
	waitmovement 0
	return
	
SootopolisCity_Gym_1F_EventScript_PlayerDownRight::
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_DownRight
	waitmovement 0
	return
	
SootopolisCity_Gym_1F_Movement_DownLeft::
	walk_down
	walk_left
	face_up
	step_end
	
SootopolisCity_Gym_1F_Movement_DownRight::
	walk_down
	walk_right
	face_up
	step_end
	
SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	lockall
	playse SE_M_DIVE
	addobject LOCALID_GYMLEADER_WALLACE
	setobjectxy LOCALID_GYMLEADER_WALLACE, 12, 2
	applymovement LOCALID_GYMLEADER_WALLACE, Common_Movement_FaceDown
	waitmovement 0
	applymovement LOCALID_GYMLEADER_JUAN, Common_Movement_WalkLeft
	waitmovement 0
	applymovement LOCALID_GYMLEADER_JUAN, Common_Movement_FaceDown
	waitmovement 0
	applymovement LOCALID_GYMLEADER_WALLACE, SootopolisCity_Gym_1F_Movement_WallaceWalk
	waitmovement 0
	applymovement LOCALID_GYMLEADER_WALLACE, Common_Movement_FaceDown
	waitmovement 0
	goto SootopolisCity_Gym_1F_EventScript_Wallace
	end
	
SootopolisCity_Gym_1F_EventScript_Wallace::
	setflag FLAG_INVERSE_BATTLE
	chattybattle_single TRAINER_WALLACE_GYM, SootopolisCity_Gym_1F_Text_WallaceIntro, SootopolisCity_Gym_1F_Text_WallaceDefeat, SootopolisCity_Gym_1F_EventScript_WallaceDefeated, NO_MUSIC
	@specialvar VAR_RESULT, ShouldTryRematchBattle
	@goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	@goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	@goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_WallacePostBattle, MSGBOX_DEFAULT
	clearflag FLAG_INVERSE_BATTLE
	release
	end
	
SootopolisCity_Gym_1F_Movement_WallaceWalk::
	walk_down
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	step_end

SootopolisCity_Gym_1F_EventScript_WallaceDefeated::
	chattydisable
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	chattydisable
	setflag FLAG_DEFEATED_SOOTOPOLIS_GYM
	setflag FLAG_BADGE08_GET
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE
	setvar VAR_SOOTOPOLIS_CITY_STATE, 6
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setvar VAR_0x8008, 8
	setobjectxyperm LOCALID_GYMLEADER_WALLACE, 9, 2
	clearflag FLAG_HIDE_WALLACE_GYM
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	clearflag FLAG_INVERSE_BATTLE
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	chattydisable
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	chattydisable
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	chattybattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	chattyenable
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SOOTOPOLIS_GYM, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "Yo! How's it going, Champion-\n"
	.string "bound {PLAYER}?\p"
	.string "Sootopolis's Gym Trainers are\n"
	.string "masters of Water-type Pokémon.\p"
	.string "And, to get to the end, an icy floor\n"
	.string "will hamper your progress…\p"
	.string "Listen, I'm sorry, but that's all the\n"
	.string "advice that I have for you.\p"
	.string "The rest of the way, you have to\n"
	.string "go for it yourself!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "Yow! You've beaten even those who\n"
	.string "were supposedly the best in all Hoenn!\p"
	.string "Okay! Check out your Trainer Card.\p"
	.string "If you've gotten all the Badges, you're\n"
	.string "set for the Pokémon League challenge!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "dn\l"
	.string "zl+Y+w-\p"
	.string "R+a\p"
	.string "s.2+w.2\p"
	.string "PLUS\p"
	.string "b+n-\p"
	.string "R3\p"
	.string "ZL+ZR$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeatLong:
	.string "Ahahaha, excellent!\n"
	.string "Very well, you are the winner.\p"
	.string "From you, I sense the brilliant shine\n"
	.string "of skill that will overcome all.\p"
	.string "However, compared with me or even\n"
	.string "Wallace, you are lacking in elegance.\p"
	.string "Perhaps I should make you a loan\n"
	.string "of my outfit?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Hahaha, I merely jest!\p"
	.string "Rather than my clothes, I shall reward\n"
	.string "you with this, the Rain Badge!$"
	
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Everything went black!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "{PLAYER} received the Rain Badge\n"
	.string "from 2 and .      .$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "ZL+zr\p"
	.string "y+s-\p"
	.string "ZR$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "ddown\p"
	.string "plus\p"
	.string "… … … … … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "Registered Gym Leader 2\n"
	.string "in the PokéNav.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "zl+ZR-\p"
	.string "X\p"
	.string "rspinr+lspinl-\p"
	.string "minus$"

SootopolisCity_Gym_1F_Text_WallaceIntro:
	.string "DOWN$"
	
SootopolisCity_Gym_1F_Text_WallaceDefeat:
	.string "...$"
	
SootopolisCity_Gym_1F_Text_WallacePostBattle:
	.string "Y+A\p"
	.string "east-\p"
	.string "240,64$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "up-\p"
	.string "b$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "Sootopolis City Pokémon Gym$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "Sootopolis City Pokémon Gym\p"
	.string "2'S Certified Trainers:\n"
	.string "{PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "2: ds\l"
	.string "R+a\p"
	.string "n.2+e.2\p"
	.string "RSTICK\p"
	.string "zl+Y+w-\p"
	.string "PLUS\p"
	.string "up+b-\p"
	.string "ZL+ZR$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "y+ZL-$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "2: ZL+ZR\p"
	.string "y-\p"
	.string "ZL+zr\p"
	.string "rspinr+lspinl-\p"
	.string "zl+ZR\p"
	.string "minus$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "2: dn\p"
	.string "zR+x\p"
	.string "down\p"
	.string "A\p"
	.string "plus-$"

