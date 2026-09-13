LittlerootTown_BrendansHouse_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_BrendansHouse_2F_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_BrendansHouse_2F_OnWarp
	.byte 0

LittlerootTown_BrendansHouse_2F_OnTransition:
	call_if_lt VAR_LITTLEROOT_RIVAL_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan
	call_if_ge VAR_LITTLEROOT_RIVAL_STATE, 3, LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 4, PlayersHouse_2F_EventScript_BlockStairsUntilClockIsSet
	call SecretBase_EventScript_SetDecorationFlags
	setvar VAR_SECRET_BASE_INITIALIZED, 0
	end

LittlerootTown_BrendansHouse_2F_EventScript_CheckShouldUpdateBrendanPos::
	goto_if_set FLAG_MET_RIVAL_LILYCOVE, LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos
	goto_if_ge VAR_BIRCH_LAB_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_Ret
	goto LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos

LittlerootTown_BrendansHouse_2F_EventScript_TryUpdateBrendanPos::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_BrendansHouse_2F_EventScript_Ret
	@ Odd that the MaysHouse equivalent was used below instead
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_MaysHouse_2F_EventScript_Ret
	setobjectxyperm LOCALID_RIVALS_HOUSE_2F_RIVAL, 0, 2
	setobjectmovementtype LOCALID_RIVALS_HOUSE_2F_RIVAL, MOVEMENT_TYPE_FACE_UP
	return

LittlerootTown_BrendansHouse_2F_EventScript_Ret::
	return

LittlerootTown_BrendansHouse_2F_EventScript_CheckSetReadyToMeetBrendan::
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan
	return

LittlerootTown_BrendansHouse_2F_EventScript_SetReadyToMeetBrendan::
	setvar VAR_LITTLEROOT_RIVAL_STATE, 2
	return

LittlerootTown_BrendansHouse_2F_OnWarp:
	map_script_2 VAR_SECRET_BASE_INITIALIZED, 0, LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor
	.2byte 0

LittlerootTown_BrendansHouse_2F_EventScript_CheckInitDecor::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, SecretBase_EventScript_InitDecorations
	end

LittlerootTown_BrendansHouse_2F_EventScript_RivalsPokeBall::
	lockall
	goto_if_eq VAR_LITTLEROOT_RIVAL_STATE, 2, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan
	msgbox RivalsHouse_2F_Text_ItsRivalsPokeBall, MSGBOX_DEFAULT
	releaseall
	end

LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendan::
	delay 10
	addobject LOCALID_RIVALS_HOUSE_2F_RIVAL
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanEnters
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, Common_Movement_Delay48
	waitmovement 0
	delay 10
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_eq VAR_FACING, DIR_NORTH, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth
	call_if_eq VAR_FACING, DIR_SOUTH, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth
	call_if_eq VAR_FACING, DIR_WEST, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest
	call_if_eq VAR_FACING, DIR_EAST, LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast
	setvar VAR_LITTLEROOT_RIVAL_STATE, 3
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	setvar VAR_LITTLEROOT_TOWN_STATE, 1
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanNorth::
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerNorth
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanNorth
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCNorth
	waitmovement 0
	return

LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanSouth::
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerSouth
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanSouth
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCSouth
	waitmovement 0
	return

LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanWest::
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerWest
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanWest
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCWest
	waitmovement 0
	return

LittlerootTown_BrendansHouse_2F_EventScript_MeetBrendanEast::
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerEast
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox RivalsHouse_2F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RIVALS_HOUSE_2F_RIVAL, LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCEast
	waitmovement 0
	return

LittlerootTown_BrendansHouse_2F_Movement_BrendanEnters:
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerNorth:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCNorth:
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanNorth:
	delay_16
	walk_in_place_faster_up
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerSouth:
	walk_left
	walk_left
	walk_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCSouth:
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanSouth:
	delay_16
	walk_in_place_faster_up
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerWest:
	walk_left
	walk_left
	walk_down
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCWest:
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanWest:
	delay_8
	delay_16
	walk_in_place_faster_up
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanApproachPlayerEast:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

LittlerootTown_BrendansHouse_2F_Movement_BrendanWalkToPCEast:
	walk_up
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

@ Unused, the player is already facing this direction so its unneeded
LittlerootTown_BrendansHouse_2F_Movement_PlayerWatchBrendanEast:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_2F_EventScript_PC::
	lockall
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC
	goto_if_eq VAR_RESULT, FEMALE, LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC
	end

LittlerootTown_BrendansHouse_2F_EventScript_CheckPlayersPC::
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
	special DoPCTurnOnEffect
	playse SE_PC_ON
	msgbox gText_PlayerHouseBootPC, MSGBOX_DEFAULT
	special BedroomPC
	waitstate
	releaseall
	end

LittlerootTown_BrendansHouse_2F_EventScript_TurnOffPlayerPC::
	setvar VAR_0x8004, PC_LOCATION_BRENDANS_HOUSE
	playse SE_PC_OFF
	special DoPCTurnOffEffect
	releaseall
	end

LittlerootTown_BrendansHouse_2F_EventScript_CheckRivalsPC::
	msgbox gText_PokemonTrainerSchoolEmail, MSGBOX_DEFAULT
	releaseall
	end

PlayersHouse_2F_EventScript_Notebook::
	msgbox PlayersHouse_2F_Text_Notebook, MSGBOX_SIGN
	end

PlayersHouse_2F_EventScript_GameCube::
	random 3
	goto_if_eq VAR_RESULT, 1, PlayersHouse_2F_EventScript_GameCube_Game1
	goto_if_eq VAR_RESULT, 2, PlayersHouse_2F_EventScript_GameCube_Game2
	msgbox PlayersHouse_2F_Text_GameCube_Game3, MSGBOX_SIGN
	release
	end

PlayersHouse_2F_EventScript_GameCube_Game1::
	msgbox PlayersHouse_2F_Text_GameCube_Game1, MSGBOX_SIGN
	end

PlayersHouse_2F_EventScript_GameCube_Game2::
	msgbox PlayersHouse_2F_Text_GameCube_Game2, MSGBOX_SIGN
	end
	
PlayersHouse_2F_EventScript_Bed::
	lockall
	msgbox PlayersHouse_2F_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	call_if_set FLAG_SYS_GAME_CLEAR, PlayersHouse_2F_EventScript_RespawnLegends
	fadescreen FADE_FROM_BLACK
	msgbox PlayersHouse_2F_Text_TimeToGo, MSGBOX_DEFAULT
	releaseall
	end
	
PlayersHouse_2F_EventScript_RespawnLegends::
	setvar VAR_0x8006, 0
	getcaughtmon SPECIES_REGIROCK
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRegirock
	getcaughtmon SPECIES_REGICE
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRegice
	getcaughtmon SPECIES_REGISTEEL
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRegisteel
	getcaughtmon SPECIES_KYOGRE
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnKyogre
	getcaughtmon SPECIES_GROUDON
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnGroudon
	getcaughtmon SPECIES_RAYQUAZA
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRayquaza
	getcaughtmon SPECIES_DEOXYS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnDeoxys
	getcaughtmon SPECIES_MEW
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnMew
	getcaughtmon SPECIES_LUGIA
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnLugia
	getcaughtmon SPECIES_HO_OH
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnHoOh
	getcaughtmon SPECIES_PHANCERO
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnPhancero
	getcaughtmon SPECIES_CELEBI
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnCelebi
	getcaughtmon SPECIES_MEWTWO
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnMewtwo
	getcaughtmon SPECIES_ARTICUNO
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnArticuno
	getcaughtmon SPECIES_ZAPDOS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnZapdos
	getcaughtmon SPECIES_MOLTRES
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnMoltres
	getcaughtmon SPECIES_SUICUNE
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnSuicune
	getcaughtmon SPECIES_RAIKOU
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRaikou
	getcaughtmon SPECIES_ENTEI
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnEntei
	call PlayersHouse_2F_EventScript_TryRespawnLatis	
	call_if_ge VAR_0x8006, 1, PlayersHouse_2F_EventScript_DreamsOfLegends
	call_if_eq VAR_0x8006, 0, PlayersHouse_2F_EventScript_TryWarpToGensokyo
	return

PlayersHouse_2F_EventScript_TryWarpToGensokyo::
	goto_if_unset FLAG_BATTLED_BIRCH, PlayersHouse_2F_EventScript_WakeUp
	goto_if_unset FLAG_DEFEATED_METEOR_FALLS_STEVEN, PlayersHouse_2F_EventScript_WakeUp
	goto_if_unset FLAG_COLLECTED_ALL_SILVER_SYMBOLS, PlayersHouse_2F_EventScript_WakeUp
	checktrainerflag TRAINER_TRICK_MASTER_2
	goto_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_WakeUp
	goto PlayersHouse_2F_EventScript_WarpToGensokyo
	return
	
PlayersHouse_2F_EventScript_WakeUp::
	fadescreen FADE_FROM_BLACK
	msgbox PlayersHouse_2F_Text_TimeToGo, MSGBOX_DEFAULT
	releaseall
	end
	
PlayersHouse_2F_EventScript_WarpToGensokyo::
	msgbox PlayersHouse_2F_Text_DreamsOfFarawayLand, MSGBOX_DEFAULT
	closemessage
	warp MAP_GENSOKYO, 10, 39
	fadescreen FADE_FROM_BLACK
	releaseall
	end
	
PlayersHouse_2F_EventScript_DreamsOfLegends::
	msgbox PlayersHouse_2F_Text_DreamsOfLegends, MSGBOX_DEFAULT
	return
	
PlayersHouse_2F_EventScript_TryRespawnLatis::
	call_if_eq VAR_ROAMER_POKEMON, 0, PlayersHouse_2F_EventScript_TryRespawnWithLatiasRoamer
	call_if_ne VAR_ROAMER_POKEMON, 0, PlayersHouse_2F_EventScript_TryRespawnWithLatiosRoamer
	return
	
PlayersHouse_2F_EventScript_TryRespawnWithLatiasRoamer::
	getcaughtmon SPECIES_LATIAS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRoamer
	getcaughtmon SPECIES_LATIOS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnSouthernIsland
	return
	
PlayersHouse_2F_EventScript_TryRespawnWithLatiosRoamer::
	getcaughtmon SPECIES_LATIOS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnRoamer
	getcaughtmon SPECIES_LATIAS
	call_if_eq VAR_RESULT, FALSE, PlayersHouse_2F_EventScript_RespawnSouthernIsland
	return
	
PlayersHouse_2F_EventScript_RespawnRoamer::
	setflag FLAG_LATIOS_OR_LATIAS_ROAMING
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnSouthernIsland::
	clearflag FLAG_DEFEATED_LATIAS_OR_LATIOS
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnRegirock::
	clearflag FLAG_DEFEATED_REGIROCK
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnRegice::
	clearflag FLAG_DEFEATED_REGICE
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnRegisteel::
	clearflag FLAG_DEFEATED_REGISTEEL
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnKyogre::
	clearflag FLAG_DEFEATED_KYOGRE
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnGroudon::
	clearflag FLAG_DEFEATED_GROUDON
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnRayquaza::
	clearflag FLAG_DEFEATED_RAYQUAZA
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnDeoxys::
	clearflag FLAG_DEFEATED_DEOXYS
	clearflag FLAG_BATTLED_DEOXYS
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnMew::
	clearflag FLAG_DEFEATED_MEW
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnLugia::
	clearflag FLAG_DEFEATED_LUGIA
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnHoOh::
	clearflag FLAG_DEFEATED_HO_OH
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnPhancero::
	clearflag FLAG_DEFEATED_PHANCERO
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnCelebi::
	clearflag FLAG_RESPAWN_CELEBI
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnMewtwo::
	clearflag FLAG_RESPAWN_MEWTWO
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnArticuno::
	clearflag FLAG_ARTICUNO_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnZapdos::
	clearflag FLAG_ZAPDOS_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnMoltres::
	clearflag FLAG_MOLTRES_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnSuicune::
	clearflag FLAG_SUICUNE_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnRaikou::
	clearflag FLAG_RAIKOU_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_EventScript_RespawnEntei::
	clearflag FLAG_ENTEI_RESPAWN
	addvar VAR_0x8006, 1
	return
	
PlayersHouse_2F_Text_ClockIsStopped:
	.string "The clock is stopped…\p"
	.string "Better set it and start it!$"

PlayersHouse_2F_Text_HowDoYouLikeYourRoom:
	.string "Mom: {PLAYER}, how do you like your\n"
	.string "new room?\p"
	.string "Good! Everything's put away neatly!\p"
	.string "They finished moving everything in\n"
	.string "downstairs, too.\p"
	.string "Pokémon movers are so convenient!\p"
	.string "Oh, you should make sure that\n"
	.string "everything's all there on your desk.$"

PlayersHouse_2F_Text_Notebook:
	.string "{PLAYER} flipped open the notebook.\p"
	.string "ADVENTURE RULE NO. 1\n"
	.string "Open the Menu with Start.\p"
	.string "ADVENTURE RULE NO. 2\n"
	.string "Record your progress with Save.\p"
	.string "The remaining pages are blank…$"

Common_Text_LookCloserAtMap:
	.string "{PLAYER} took a closer look at the\n"
	.string "Hoenn region map.$"

PlayersHouse_2F_Text_ItsAGameCube:
	.string "It's a Nintendo GameCube.\p"
	.string "A Game Boy Advance is connected to\n"
	.string "serve as the Controller.$"

PlayersHouse_2F_Text_GameCube_Game1:
	.string "{PLAYER} played a game in which\n"
	.string "someone moves to a village\l"
	.string "populated by animals…\p"
	.string "Alright, time to go!$"

PlayersHouse_2F_Text_GameCube_Game2:
	.string "{PLAYER} played a game in which\n"
	.string "a virtual family is trying to\l"
	.string "provide for their needs…\p"
	.string "Alright, time to go!$"

PlayersHouse_2F_Text_GameCube_Game3:
	.string "{PLAYER} played a game in which\n"
	.string "a hero in green has to save\l"
	.string "a kingdom…\p"
	.string "Alright, time to go!$"

PlayersHouse_2F_Text_TakeRestOnBed:
	.string "Let's take a rest.$"

PlayersHouse_2F_Text_DreamsOfLegends:
	.string "{PLAYER} dreams of creatures of\n"
	.string "legend, coming awake…$"

PlayersHouse_2F_Text_DreamsOfFarawayLand:
	.string "{PLAYER} begins to dream of a\n"
	.string "faraway land…$"

PlayersHouse_2F_Text_TimeToGo:
	.string "Ugh, five more minutes…\p"
	.string "Alright, time to go!$"
