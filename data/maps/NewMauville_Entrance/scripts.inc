NewMauville_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, NewMauville_Entrance_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, NewMauville_Entrance_OnTransition
	.byte 0

NewMauville_Entrance_OnLoad:
	call_if_eq VAR_NEW_MAUVILLE_STATE, 0, NewMauville_Entrance_EventScript_CloseDoor
	end

NewMauville_Entrance_EventScript_CloseDoor::
	setmetatile 3, 0, METATILE_Facility_NewMauvilleDoor_Closed_Tile0, TRUE
	setmetatile 4, 0, METATILE_Facility_NewMauvilleDoor_Closed_Tile1, TRUE
	setmetatile 5, 0, METATILE_Facility_NewMauvilleDoor_Closed_Tile2, TRUE
	setmetatile 3, 1, METATILE_Facility_NewMauvilleDoor_Closed_Tile3, TRUE
	setmetatile 4, 1, METATILE_Facility_NewMauvilleDoor_Closed_Tile4, TRUE
	setmetatile 5, 1, METATILE_Facility_NewMauvilleDoor_Closed_Tile5, TRUE
	return

NewMauville_Entrance_OnTransition:
	special UpdateShoalTideFlag
	call_if_set FLAG_SYS_SHOAL_TIDE, NewMauville_RaikouCatchCheck
	call_if_unset FLAG_SYS_SHOAL_TIDE, NewMauville_ZapdosCatchCheck
	call_if_unset FLAG_SYS_GAME_CLEAR, NewMauville_HideLegends
	setflag FLAG_LANDMARK_NEW_MAUVILLE
	end
	
NewMauville_RaikouCatchCheck::
	call_if_unset FLAG_RAIKOU_CATCH, NewMauville_RaikouFightCheck
	return
	
NewMauville_RaikouFightCheck::
	call_if_unset FLAG_RAIKOU_RESPAWN, NewMauville_RaikouSpawn
	return

NewMauville_RaikouSpawn::
	clearflag FLAG_RAIKOU_TIME
	setflag FLAG_ZAPDOS_TIME
	return

NewMauville_ZapdosCatchCheck::
	call_if_unset FLAG_ZAPDOS_CATCH, NewMauville_ZapdosFightCheck
	return
	
NewMauville_ZapdosFightCheck::
	call_if_unset FLAG_ZAPDOS_RESPAWN, NewMauville_ZapdosSpawn
	return

NewMauville_ZapdosSpawn::
	clearflag FLAG_ZAPDOS_TIME
	setflag FLAG_RAIKOU_TIME
	return

NewMauville_HideLegends::
	setflag FLAG_ZAPDOS_TIME
	setflag FLAG_RAIKOU_TIME
	return

NewMauville_Entrance_EventScript_Door::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox NewMauville_Entrance_Text_DoorIsLocked, MSGBOX_DEFAULT
	checkitem ITEM_BASEMENT_KEY
	goto_if_eq VAR_RESULT, FALSE, NewMauville_Entrance_EventScript_DontOpenDoor
	msgbox NewMauville_Entrance_Text_UseBasementKey, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NewMauville_Entrance_EventScript_DontOpenDoor
	msgbox NewMauville_Entrance_Text_UsedBasementKey, MSGBOX_DEFAULT
	setmetatile 3, 0, METATILE_Facility_NewMauvilleDoor_Open_Tile0, FALSE
	setmetatile 4, 0, METATILE_Facility_NewMauvilleDoor_Open_Tile1, FALSE
	setmetatile 5, 0, METATILE_Facility_NewMauvilleDoor_Open_Tile2, FALSE
	setmetatile 3, 1, METATILE_Facility_NewMauvilleDoor_Open_Tile3, TRUE
	setmetatile 4, 1, METATILE_Facility_NewMauvilleDoor_Open_Tile4, FALSE
	setmetatile 5, 1, METATILE_Facility_NewMauvilleDoor_Open_Tile5, TRUE
	special DrawWholeMapView
	playse SE_BANG
	setvar VAR_NEW_MAUVILLE_STATE, 1
	releaseall
	end

NewMauville_Entrance_EventScript_DontOpenDoor::
	releaseall
	end

NewMauville_Entrance_Text_DoorIsLocked:
	.string "The door is locked.$"

NewMauville_Entrance_Text_UseBasementKey:
	.string "Use the Basement Key?$"

NewMauville_Entrance_Text_UsedBasementKey:
	.string "{PLAYER} used the Basement Key.\p"
	.string "The door opened!$"

