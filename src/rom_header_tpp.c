#include "global.h"
#include "chatty.h"
#include "pokemon.h"
#include "battle.h"
#include "battle_setup.h"
#include "pokemon_storage_system.h"
#include "rtc.h"
#include "item.h"
#include "constants/songs.h"
#include "event_data.h"
#include "wild_encounter.h"

extern u16 sCurrentMapMusic;
extern const struct MapHeader *const *const gMapGroups[];


// Similar to the GF ROM header, this struct allows the HUD and Chatty to get their addresses.
struct TPPRomHeader
{
    /*0x00*/ char tpp_magic[4]; // 'TPP '. Useful to locate the header if it shifts.
    /*0x04*/ u32 ChattyStringLocation; // Pointer to the gChattyString variable in chatty.c.
    /*0x08*/ u32 ChattyReadyLocation; // Pointer to the sChattyReady variable in chatty.c, so that external programs can set it to true when they have finished writing to gChattyString.
    /*0x0C*/ u32 gPlayerPartyLocation; // Pointer to the gPlayerParty variable.
    /*0x10*/ u32 PartyBytes; // The size of the player's party in bytes.
    /*0x14*/ u32 PCBlockAddress; // The address of the start of the PC blocks.
    /*0x18*/ u32 PCBytes; // The size of the PC data in bytes.
    /*0x1C*/ u32 GameStatsOffset; // The offset of the Game Stats struct within the save block.
    /*0x20*/ u32 GameStatsBytes; // The size of the Game Stats struct in bytes.
    /*0x24*/ u32 DaycareOffset; // The offset of the Daycare struct within the save block.
    /*0x28*/ u32 MoneyOffset; // The offset of the money variable within the save block.
    /*0x2C*/ u32 BadgesAddress; // The address of the badge flag ids array.
    /*0x30*/ u32 ClockAddr; // The address of the RTC struct.
    /*0x34*/ u32 MusicAddr; // The address of the variable that holds the current map music.
    /*0x38*/ u16 EvolutionMusicIds[2]; // The ID of the music that plays when a Pokémon evolves.
    /*0x3C*/ u32 CurrentAreaAddr; // The address of the variable that holds the current area ID (gMapHeader.regionMapSectionId).
    /*0x40*/ u32 gBattleTypeFlagsAddr; // The address of the gBattleTypeFlags variable.
    /*0x44*/ u32 gTrainerBattleOpponent_A; // The address of the trainer ID of the current trainer battle opponent.
    /*0x48*/ u32 gEnemyPartyAddr; // The address of the gEnemyParty variable.
    /*0x4C*/ u32 gBattlersCountAddr; // The address of the gBattlersCount variable.
    /*0x50*/ u32 gBattlerPartyIndexesAddr; // The address of the gBattlerPartyIndexes array.
    /*0x54*/ u32 gBattlerPositionsAddr; // The address of the gBattlerPositions array.
    /*0x58*/ u32 gBattleMonsAddr; // The address of the gBattleMons array.
    /*0x5C*/ u32 gBattleMonsBytes; // The size of a gBattleMons in bytes.
    /*0x60*/ u32 gTMHMItemMoveIds; // The address of the gTMHMItemMoveIds array.
    /*0x64*/ u32 gMapGroupsAddr; // The address of the gMapGroups array, which is an array of pointers to arrays of pointers to MapHeader structs. The first index is the map group, and the second index is the map number within that group.
    /*0x68*/ u32 gWildMonHeadersAddr; // The address of the gWildMonHeaders array, which is an array of pointers to arrays of pointers to WildMonHeader structs. The first index is the map group, and the second index is the map number within that group.
};

#define member_size(type, member) (sizeof( ((type *)0)->member )) // https://stackoverflow.com/questions/3553296/sizeof-single-struct-member-in-c

__attribute__((section(".text.header_tpp"))) USED static const struct TPPRomHeader sTPPRomHeader =
{
    .tpp_magic = { 'T', 'P', 'P', ' ' },
    .ChattyStringLocation = (u32) &gChattyString,
    .ChattyReadyLocation = (u32) &sChattyReady,
    .gPlayerPartyLocation = (u32) &gPlayerParty,
    .PartyBytes = sizeof(gPlayerParty),
    .PCBlockAddress = (u32) &gPokemonStoragePtr,
    .PCBytes = sizeof(struct PokemonStorage),
    .GameStatsOffset = offsetof(struct SaveBlock1, gameStats),
    .GameStatsBytes = member_size(struct SaveBlock1, gameStats),
    .DaycareOffset = offsetof(struct SaveBlock1, daycare),
    .MoneyOffset = offsetof(struct SaveBlock1, money),
    .BadgesAddress = (u32) &gBadgeFlags,
    .ClockAddr = (u32) &gLocalTime,
    .MusicAddr = (u32) &sCurrentMapMusic,
    .EvolutionMusicIds = {MUS_EVOLUTION_INTRO, MUS_EVOLUTION},
    .CurrentAreaAddr = (u32) &gMapHeader.regionMapSectionId,
    .gBattleTypeFlagsAddr = (u32) &gBattleTypeFlags,
    .gTrainerBattleOpponent_A = (u32) &gTrainerBattleParameter.params.opponentA,
    .gEnemyPartyAddr = (u32) &gEnemyParty,
    .gBattlersCountAddr = (u32) &gBattlersCount,
    .gBattlerPartyIndexesAddr = (u32) &gBattlerPartyIndexes,
    .gBattlerPositionsAddr = (u32) &gBattlerPositions,
    .gBattleMonsAddr = (u32) &gBattleMons,
    .gBattleMonsBytes = sizeof(gBattleMons),
    .gTMHMItemMoveIds = (u32) &gTMHMItemMoveIds,
    .gMapGroupsAddr = (u32) &gMapGroups,
    .gWildMonHeadersAddr = (u32) &gWildMonHeaders,
};
