ScorchedSlab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ScorchedSlab_OnTransition
	.byte 0

ScorchedSlab_OnTransition:
	setflag FLAG_LANDMARK_SCORCHED_SLAB
	setflag FLAG_HIDE_CHARMELEON_BALL
	call_if_set FLAG_DEFEATED_MEW, ScorchedSlab_EventScript_TryShowMonBall
	call_if_set FLAG_CAUGHT_MEW, ScorchedSlab_EventScript_TryShowMonBall
	end

ScorchedSlab_EventScript_TryShowMonBall::
	getcaughtmon SPECIES_MEW
	goto_if_eq VAR_RESULT, FALSE, ScorchedSlab_EventScript_DontShowMonBall
	goto_if_set FLAG_RECEIVED_CHARMELEON, ScorchedSlab_EventScript_DontShowMonBall
	clearflag FLAG_HIDE_CHARMELEON_BALL
	return

ScorchedSlab_EventScript_DontShowMonBall::
	end
	
ScorchedSlab_EventScript_GetCharmeleon::
	lock
	setflag FLAG_GIFT_CHARMELEON
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHARMELEON
	givemon SPECIES_CHARMELEON, 34, ITEM_PERSIM_BERRY, 1, NATURE_NAIVE, 2, MON_MALE, 38, 35, 31, 37, 25, 25, 6, 4, 12, 6, 2, 2, MOVE_CUT, MOVE_BIDE, MOVE_GROWL, MOVE_LEER, SHINY_MODE_NEVER, FALSE, TYPE_FIRE, 0
	clearflag FLAG_GIFT_CHARMELEON
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, ScorchedSlab_EventScript_ReceiveCharmeleonParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, ScorchedSlab_EventScript_ReceiveCharmeleonPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

ScorchedSlab_EventScript_ReceiveCharmeleonParty::
	call ScorchedSlab_EventScript_ReceivedCharmeleonFanfare
	release
	end

ScorchedSlab_EventScript_ReceiveCharmeleonPC::
	call ScorchedSlab_EventScript_ReceivedCharmeleonFanfare
	call Common_EventScript_TransferredToPC
	closemessage
	release
	end

ScorchedSlab_EventScript_ReceivedCharmeleonFanfare::
	removeobject LOCALID_CHARMELEON_BALL
	playfanfare MUS_EVOLVED
	message ScorchedSlab_Text_ReceivedCharmeleon
	waitmessage
	waitfanfare
	closemessage
	setflag FLAG_RECEIVED_CHARMELEON
	return

ScorchedSlab_Text_ReceivedCharmeleon:
	.string "{PLAYER} received ABBBBBBK(!$"
