EverGrandeCity_PokemonLeague_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_PokemonLeague_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

EverGrandeCity_PokemonLeague_1F_OnTransition:
	call_if_set FLAG_HIDE_LEAGUE_RED, EverGrandeCity_PokemonLeague_1F_EventScript_SetRespawn
	call_if_unset FLAG_ENTERED_ELITE_FOUR, EverGrandeCity_PokemonLeague_1F_EventScript_GuardsBlockDoor
	call_if_set FLAG_HIDE_RUMOR_MAN, EverGrandeCity_PokemonLeague_1F_EventScript_TryShowRumorMan
	call_if_unset FLAG_CAUGHT_HO_OH, EverGrandeCity_PokemonLeague_1F_EventScript_HideRumorMan
	call_if_unset FLAG_CAUGHT_LUGIA, EverGrandeCity_PokemonLeague_1F_EventScript_HideRumorMan
	end
	
EverGrandeCity_PokemonLeague_1F_EventScript_SetRespawn::
	setrespawn HEAL_LOCATION_EVER_GRANDE_CITY_POKEMON_LEAGUE
	setflag FLAG_LANDMARK_POKEMON_LEAGUE
	return

EverGrandeCity_PokemonLeague_1F_EventScript_GuardsBlockDoor::
	setobjectxyperm LOCALID_LEAGUE_GUARD_1, 9, 2
	setobjectxyperm LOCALID_LEAGUE_GUARD_2, 10, 2
	return
	
EverGrandeCity_PokemonLeague_1F_EventScript_LeagueRed::
	chattybattle_single TRAINER_RED_LEAGUE, VictoryRoad_1F_Text_RedIntro, VictoryRoad_1F_Text_RedDefeat, EverGrandeCity_PokemonLeague_1F_EventScript_RemoveRed
	end
	
EverGrandeCity_PokemonLeague_1F_EventScript_RemoveRed::
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_LEAGUE_RED
	call EverGrandeCity_PokemonLeague_1F_EventScript_SetRespawn
	removeobject LOCALID_LEAGUE_RED
	fadescreen FADE_FROM_BLACK
	end

EverGrandeCity_PokemonLeague_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_LEAGUE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

EverGrandeCity_PokemonLeague_1F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart EverGrandeCity_PokemonLeague_1F_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
EverGrandeCity_PokemonLeague_1F_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ABILITY_PATCH
	pokemartlistend

@ The door guards only check for FLAG_BADGE06_GET because Winonas badge is the only one that can be skipped
@ Its assumed the player has the remaining badges
EverGrandeCity_PokemonLeague_1F_EventScript_DoorGuard::
	lockall
	goto_if_set FLAG_ENTERED_ELITE_FOUR, EverGrandeCity_PokemonLeague_1F_EventScript_GoForth
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_ge VAR_TEMP_0, 11, EverGrandeCity_PokemonLeague_1F_EventScript_PlayerMoveToFrontFromRight
	call_if_le VAR_TEMP_0, 8, EverGrandeCity_PokemonLeague_1F_EventScript_PlayerMoveToFrontFromLeft
	message EverGrandeCity_PokemonLeague_1F_Text_MustHaveAllGymBadges
	waitmessage
	delay 120
	goto_if_unset FLAG_BADGE06_GET, EverGrandeCity_PokemonLeague_1F_EventScript_NotAllBadges
	closemessage
	applymovement LOCALID_LEAGUE_GUARD_1, EverGrandeCity_PokemonLeague_1F_Movement_LeftGuardOutOfWay
	applymovement LOCALID_LEAGUE_GUARD_2, EverGrandeCity_PokemonLeague_1F_Movement_RightGuardOutOfWay
	waitmovement 0
	delay 10
	playfanfare MUS_OBTAIN_BADGE
	message EverGrandeCity_PokemonLeague_1F_Text_GoForth
	waitmessage
	waitfanfare
	closemessage
	copyobjectxytoperm LOCALID_LEAGUE_GUARD_1
	copyobjectxytoperm LOCALID_LEAGUE_GUARD_2
	setflag FLAG_ENTERED_ELITE_FOUR
	releaseall
	end

EverGrandeCity_PokemonLeague_1F_EventScript_PlayerMoveToFrontFromRight::
	applymovement LOCALID_PLAYER, EverGrandeCity_PokemonLeague_1F_Movement_MoveToFrontFromRight
	waitmovement 0
	return

EverGrandeCity_PokemonLeague_1F_EventScript_PlayerMoveToFrontFromLeft::
	applymovement LOCALID_PLAYER, EverGrandeCity_PokemonLeague_1F_Movement_MoveToFrontFromLeft
	waitmovement 0
	return

EverGrandeCity_PokemonLeague_1F_EventScript_NotAllBadges::
	playse SE_FAILURE
	msgbox EverGrandeCity_PokemonLeague_1F_Text_HaventObtainedAllBadges, MSGBOX_DEFAULT
	releaseall
	end

EverGrandeCity_PokemonLeague_1F_EventScript_GoForth::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox EverGrandeCity_PokemonLeague_1F_Text_GoForth, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

EverGrandeCity_PokemonLeague_1F_EventScript_HideRumorMan::
	setflag FLAG_HIDE_RUMOR_MAN
	return

EverGrandeCity_PokemonLeague_1F_EventScript_TryShowRumorMan::
	clearflag FLAG_HIDE_RUMOR_MAN
	return
	
EverGrandeCity_PokemonLeague_1F_EventScript_RumorMan::
	lockall
	faceplayer
	msgbox EverGrandeCity_PokemonLeague_1F_Text_RumorMan, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EverGrandeCity_PokemonLeague_1F_EventScript_RumorManDecline
	setvar VAR_0x8004, EASY_CHAT_TYPE_GALAR_BIRDS
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	@specialvar VAR_0x8008, GetMartEmployeeObjectEventId
	goto_if_eq VAR_0x8004, TRUE, EverGrandeCity_PokemonLeague_1F_EventScript_RumorManGalarBirds
	msgbox EverGrandeCity_PokemonLeague_1F_Text_RumorManDontKnow, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PokemonLeague_1F_EventScript_RumorManDecline::
	msgbox EverGrandeCity_PokemonLeague_1F_Text_RumorManDecline, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PokemonLeague_1F_EventScript_RumorManGalarBirds::
	playse SE_DING_DONG
	waitse
	setflag FLAG_GALAR_BIRDS_APPEAR
	msgbox EverGrandeCity_PokemonLeague_1F_Text_RumorManGalarBirds, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PokemonLeague_1F_Movement_MoveToFrontFromRight:
	walk_down
	walk_left
	walk_in_place_faster_up
	step_end

EverGrandeCity_PokemonLeague_1F_Movement_MoveToFrontFromLeft:
	walk_down
	walk_right
	walk_in_place_faster_up
	step_end

EverGrandeCity_PokemonLeague_1F_Movement_LeftGuardOutOfWay:
	walk_left
	walk_in_place_faster_down
	step_end

EverGrandeCity_PokemonLeague_1F_Movement_RightGuardOutOfWay:
	walk_right
	walk_in_place_faster_down
	step_end

EverGrandeCity_PokemonLeague_1F_Text_MustHaveAllGymBadges:
	.string "Beyond this point, only those TRAINERS\n"
	.string "who have collected all the GYM BADGES\l"
	.string "are permitted to enter.\p"
	.string "TRAINER, let us confirm that you have\n"
	.string "all the GYM BADGES.$"

EverGrandeCity_PokemonLeague_1F_Text_HaventObtainedAllBadges:
	.string "You haven't obtained all the BADGES.\p"
	.string "If you're bound for the POKéMON\n"
	.string "LEAGUE, you must return with them.$"

EverGrandeCity_PokemonLeague_1F_Text_GoForth:
	.string "TRAINER! Believe in yourself and your\n"
	.string "POKéMON, and go forth!$"

VictoryRoad_1F_Text_RedIntro:
	.string "…$"
	
VictoryRoad_1F_Text_RedDefeat:
	.string "…$"

EverGrandeCity_PokemonLeague_1F_Text_RumorMan:
	.string "Hello, young fellow.\p"
	.string "I am the RUMOR MAN.\p"
	.string "Heard any rumors you'd want to know\n"
	.string "about lately?$"

EverGrandeCity_PokemonLeague_1F_Text_RumorManDontKnow:
	.string "Hmm…\p"
	.string "I don't know anything about that.$"

EverGrandeCity_PokemonLeague_1F_Text_RumorManDecline:
	.string "Come see me if you do!$"

EverGrandeCity_PokemonLeague_1F_Text_RumorManGalarBirds:
	.string "Ah, you heard about that too?\p"
	.string "I heard it might be worth searching\n"
	.string "around certain areas…\p"
	.string "Populated mossy islands…\p"
	.string "Vast natural reserves…\p"
	.string "Foggy mountain peaks…\p"
	.string "Hope that helps!$"
