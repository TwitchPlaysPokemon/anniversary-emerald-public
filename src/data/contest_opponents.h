
#include "global.h"
#include "contest.h"

enum {
	// Normal Rank
	CONTEST_OPPONENT_EMERALD_VILEPLUME,
	CONTEST_OPPONENT_ALPHA_GOTHORITA,
	CONTEST_OPPONENT_ALPHA_GLACEON,
	CONTEST_OPPONENT_FLORA_GALLADE,
    CONTEST_OPPONENT_RISING_LILLIGANT_COOL,
    CONTEST_OPPONENT_RISING_LILLIGANT_BEAUTY,
    CONTEST_OPPONENT_GPLATINUM_GIRATINA,
    CONTEST_OPPONENT_BLAZING_SHUCKLE,
    CONTEST_OPPONENT_RTRIHARD_SKITTY,
	CONTEST_OPPONENT_SAPPHIRE_SEVIPER,
	CONTEST_OPPONENT_JPSAPPHIRE_LANTURN,
	CONTEST_OPPONENT_SGSAPPHIRE_CHIMECHO,
	CONTEST_OPPONENT_SGDIAMOND_GIRAFARIG_SET1,
	CONTEST_OPPONENT_SGDIAMOND_GIRAFARIG_SET2,
	CONTEST_OPPONENT_JIMMY,
	CONTEST_OPPONENT_SHANE,
	// Super Rank
	CONTEST_OPPONENT_ALPHA_CACTURNE,
	CONTEST_OPPONENT_ALPHA_RAYQUAZA_BEAUTY,
	CONTEST_OPPONENT_FLORA_GARCHOMP,
	CONTEST_OPPONENT_INVPLATINUM_ROSERADE,
	CONTEST_OPPONENT_MULTIWORLD_JIGGLYPUFF,
	CONTEST_OPPONENT_TEALA,
	CONTEST_OPPONENT_CHAZ_SUPER,
	// Hyper Rank
	CONTEST_OPPONENT_ALPHA_RAYQUAZA_COOL,
	CONTEST_OPPONENT_DAISY,
	CONTEST_OPPONENT_COURTNEY,
	CONTEST_OPPONENT_CHAZ_HYPER,
	// Master Rank
    CONTEST_OPPONENT_OMEGA_RAYQUAZA,
    CONTEST_OPPONENT_ALPHA_LANTURN,
    CONTEST_OPPONENT_RISING_DELCATTY,
    CONTEST_OPPONENT_RISING_CRADILY,
    CONTEST_OPPONENT_RTRIHARD_ENTEI,
	CONTEST_OPPONENT_SGSAPPHIRE_CASTFORM,
    CONTEST_OPPONENT_JASMINE,
    CONTEST_OPPONENT_WALLACE,
    CONTEST_OPPONENT_JUAN,
    CONTEST_OPPONENT_FANTINA,
    CONTEST_OPPONENT_LISIA_COOL,
    CONTEST_OPPONENT_LISIA_BEAUTY,
    CONTEST_OPPONENT_LISIA_CUTE,
    CONTEST_OPPONENT_LISIA_SMART,
    CONTEST_OPPONENT_LISIA_TOUGH
};

// All contest opponents have a common set of AI flags (which contains all of the actually
// useful AI scripts, as well as some dummys) and a random combination of 2-3 dummy flags.
// Seems that like the battle AI they had more plans for this than what ended up in the final game
#define CONTEST_AI_SET_1  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_20 | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_2  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_19 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_3  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_18 | CONTEST_AI_DUMMY_23)
#define CONTEST_AI_SET_4  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_17 | CONTEST_AI_DUMMY_23)
#define CONTEST_AI_SET_5  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_16 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_6  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_15 | CONTEST_AI_DUMMY_22)
#define CONTEST_AI_SET_7  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_14 | CONTEST_AI_DUMMY_23)
#define CONTEST_AI_SET_8  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_13 | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_9  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_12 | CONTEST_AI_DUMMY_24)
#define CONTEST_AI_SET_A  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_11 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_B  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_10 | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_C  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_9  | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_D  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_8  | CONTEST_AI_DUMMY_22 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_E  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_7  | CONTEST_AI_DUMMY_24)
#define CONTEST_AI_SET_F  (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_6  | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_10 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_20 | CONTEST_AI_DUMMY_23)
#define CONTEST_AI_SET_11 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_18 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_12 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_17 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_13 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_16 | CONTEST_AI_DUMMY_22)
#define CONTEST_AI_SET_14 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_15 | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_15 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_14 | CONTEST_AI_DUMMY_22)
#define CONTEST_AI_SET_16 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_13 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_17 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_12 | CONTEST_AI_DUMMY_23 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_18 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_10 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_19 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_9  | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_1A (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_8  | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_1B (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_7  | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_1C (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_6  | CONTEST_AI_DUMMY_21)
#define CONTEST_AI_SET_1D (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_20 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_1E (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_15 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_1F (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_14 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_20 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_12 | CONTEST_AI_DUMMY_25)
#define CONTEST_AI_SET_21 (CONTEST_AI_COMMON | CONTEST_AI_DUMMY_7  | CONTEST_AI_DUMMY_25)

// All AI contestants have the same trainer ID
#define CONTEST_AI_TRAINER_ID 0xFFFF

const struct ContestWinner gDefaultContestWinners[] =
{
    [CONTEST_WINNER_HALL_1 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_ELECTRIKE,
        .contestCategory = CONTEST_CATEGORY_CUTE,
        .monName = _("ELECTER"),
        .trainerName = _("EZRA"),
        .contestRank = CONTEST_RANK_NORMAL
    },
    [CONTEST_WINNER_HALL_2 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_TROPIUS,
        .contestCategory = CONTEST_CATEGORY_COOL,
        .monName = _("TROPO"),
        .trainerName = _("ALLAN"),
        .contestRank = CONTEST_RANK_HYPER
    },
    [CONTEST_WINNER_HALL_3 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_XATU,
        .contestCategory = CONTEST_CATEGORY_BEAUTY,
        .monName = _("TUXA"),
        .trainerName = _("JULIET"),
        .contestRank = CONTEST_RANK_NORMAL
    },
    [CONTEST_WINNER_HALL_4 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_PLUSLE,
        .contestCategory = CONTEST_CATEGORY_TOUGH,
        .monName = _("PULSE"),
        .trainerName = _("BAILY"),
        .contestRank = CONTEST_RANK_MASTER
    },
    [CONTEST_WINNER_HALL_5 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_SHUPPET,
        .contestCategory = CONTEST_CATEGORY_SMART,
        .monName = _("SHUPUP"),
        .trainerName = _("MELANY"),
        .contestRank = CONTEST_RANK_SUPER
    },
    [CONTEST_WINNER_HALL_6 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_ZANGOOSE,
        .contestCategory = CONTEST_CATEGORY_COOL,
        .monName = _("GOOZAN"),
        .trainerName = _("HANA"),
        .contestRank = CONTEST_RANK_HYPER
    },
    [CONTEST_WINNER_HALL_UNUSED_1 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_LOUDRED,
        .contestCategory = CONTEST_CATEGORY_BEAUTY,
        .monName = _("LOUDED"),
        .trainerName = _("BRYANT"),
        .contestRank = CONTEST_RANK_HYPER
    },
    [CONTEST_WINNER_HALL_UNUSED_2 - 1] = {
        .personality = 0,
        .trainerId = CONTEST_AI_TRAINER_ID,
        .species = SPECIES_DELCATTY,
        .contestCategory = CONTEST_CATEGORY_CUTE,
        .monName = _("KITSY"),
        .trainerName = _("OMAR"),
        .contestRank = CONTEST_RANK_MASTER
    }
};
const struct ContestPokemon gContestOpponents[] =
{
	
// Normal Rank

    [CONTEST_OPPONENT_EMERALD_VILEPLUME] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_VILEPLUME,
        .nickname = _("VILEPLUME"),
        .trainerName = _("A"),
        .fullTrainerName = _("A"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_EM,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_SLUDGE_BOMB,
            MOVE_PETAL_DANCE,
            MOVE_SLEEP_POWDER,
            MOVE_GIGA_DRAIN
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_ALPHA_GOTHORITA] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GOTHORITA,
        .nickname = _("Wynaut8uuutg"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_SPARK,
            MOVE_THUNDERBOLT,
            MOVE_TWISTER,
            MOVE_ELECTROWEB
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_ALPHA_GLACEON] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GLACEON,
        .nickname = _("Glaceonhfeer"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DAZZLING_GLEAM,
            MOVE_STRENGTH,
            MOVE_SHADOW_BALL,
            MOVE_ICE_BEAM
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_FLORA_GALLADE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GALLADE,
        .nickname = _("AAAGGGAAAA"),
        .trainerName = _("..hnv"),
        .fullTrainerName = _("..hnv"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_FLORA_SKY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_HIDDEN_POWER,
            MOVE_ROCK_TOMB,
            MOVE_DOUBLE_TEAM,
            MOVE_PSYCHIC
        },
        .cool = 40, // Nerfed from 69
        .beauty = 0,
        .cute = 69,
        .smart = 0,
        .tough = 0,
        .sheen = 57,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_RISING_LILLIGANT_COOL] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_LILLIGANT,
        .nickname = _("AZZ TTTXXSSS"),
        .trainerName = _("ébneert"),
        .fullTrainerName = _("ébneert"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_CUT,
            MOVE_SLEEP_POWDER,
            MOVE_MAGICAL_LEAF,
            MOVE_MEGA_DRAIN
        },
        .cool = 0,
        .beauty = 0,
        .cute = 34,
        .smart = 0,
        .tough = 9,
        .sheen = 50, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_RISING_LILLIGANT_BEAUTY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_LILLIGANT,
        .nickname = _("AZZ TTTXXSSS"),
        .trainerName = _("ébneert"),
        .fullTrainerName = _("ébneert"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_SLEEP_POWDER,
            MOVE_GROWTH,
            MOVE_MAGICAL_LEAF,
            MOVE_MEGA_DRAIN
        },
        .cool = 0,
        .beauty = 0,
        .cute = 34,
        .smart = 0,
        .tough = 9,
        .sheen = 50, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_GPLATINUM_GIRATINA] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GIRATINA,
        .nickname = _("AK"),
        .trainerName = _(".iecbw "),
        .fullTrainerName = _(".iecbw "),
        .trainerGfxId = OBJ_EVENT_GFX_DAWN,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_ROCK_CLIMB,
            MOVE_ANCIENT_POWER,
            MOVE_DRAGON_CLAW,
            MOVE_SHADOW_FORCE
        },
        .cool = 40, // Nerfed from 55
        .beauty = 32,
        .cute = 30,
        .smart = 33,
        .tough = 32,
        .sheen = 60, // Nerfed from 64
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_BLAZING_SHUCKLE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_SHUCKLE_HOENN,
        .nickname = _("GGNN"),
        .trainerName = _("AGGGNNV"),
        .fullTrainerName = _("AGGGNNV"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_SEAFOAM,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_LEECH_SEED,
            MOVE_TOXIC,
            MOVE_PROTECT,
            MOVE_REST
        },
        .cool = 0, 
        .beauty = 0,
        .cute = 11,
        .smart = 40, // Nerfed from 55
        .tough = 0,
        .sheen = 65, // Nerfed from 126
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_RTRIHARD_SKITTY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_SKITTY,
        .nickname = _("vvu"),
        .trainerName = _("”’ ’  …"),
        .fullTrainerName = _("”’ ’  …"),
        .trainerGfxId = OBJ_EVENT_GFX_TRIHARD_F3,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DRILL_PECK,
            MOVE_RETURN,
            MOVE_DRAGON_DANCE,
            MOVE_SWORDS_DANCE
        },
        .cool = 40, // Nerfed from 86 
        .beauty = 0,
        .cute = 0,
        .smart = 20,
        .tough = 33,
        .sheen = 60, // Nerfed from 98
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_SAPPHIRE_SEVIPER] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_SEVIPER,
        .nickname = _("Alipheese"),
        .trainerName = _("tim"),
        .fullTrainerName = _("tim"),
        .trainerGfxId = OBJ_EVENT_GFX_LINK_RS_BRENDAN,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_WRAP,
            MOVE_SCREECH,
            MOVE_BITE,
            MOVE_POISON_TAIL
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 33,
        .tough = 33,
        .sheen = 60,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_JPSAPPHIRE_LANTURN] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_LANTURN,
        .nickname = _("ISHISUHAMA"),
        .trainerName = _("CHIvTE"),
        .fullTrainerName = _("CHIvTETESE"),
        .trainerGfxId = OBJ_EVENT_GFX_LINK_RS_BRENDAN,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_THUNDERBOLT,
            MOVE_SURF,
            MOVE_BLIZZARD,
            MOVE_CONFUSE_RAY
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_SGSAPPHIRE_CHIMECHO] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_CHIMECHO,
        .nickname = _("ALLlkkjjj8"),
        .trainerName = _("aa"),
        .fullTrainerName = _("aa"),
        .trainerGfxId = OBJ_EVENT_GFX_LINK_RS_MAY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_PSYCHIC,
            MOVE_HIDDEN_POWER,
            MOVE_YAWN,
            MOVE_CALM_MIND
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_SGDIAMOND_GIRAFARIG_SET1] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GIRAFARIG,
        .nickname = _("ANNA"),
        .trainerName = _("p♀P"),
        .fullTrainerName = _("p♀P"),
        .trainerGfxId = OBJ_EVENT_GFX_LUCAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_PSYCHIC,
            MOVE_LIGHT_SCREEN,
            MOVE_SUBSTITUTE,
            MOVE_BATON_PASS
        },
        .cool = 40, // Nerfed from 60
        .beauty = 30,
        .cute = 27,
        .smart = 33,
        .tough = 30,
        .sheen = 40,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_SGDIAMOND_GIRAFARIG_SET2] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GIRAFARIG,
        .nickname = _("ANNA"),
        .trainerName = _("p♀P"),
        .fullTrainerName = _("p♀P"),
        .trainerGfxId = OBJ_EVENT_GFX_LUCAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_PSYCHIC,
            MOVE_RETURN,
            MOVE_SUBSTITUTE,
            MOVE_BATON_PASS
        },
        .cool = 60,
        .beauty = 30,
        .cute = 27,
        .smart = 33,
        .tough = 30,
        .sheen = 40,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_JIMMY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_PAWNIARD,
        .nickname = _("POOCHY"),
        .trainerName = _("JIMMY"),
        .fullTrainerName = _("JIMMY"),
        .trainerGfxId = OBJ_EVENT_GFX_BOY_1,
        .aiFlags = CONTEST_AI_SET_1,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_ROAR,
            MOVE_BITE,
            MOVE_TAKE_DOWN,
            MOVE_HOWL
        },
        .cool = 10,
        .beauty = 4,
        .cute = 10,
        .smart = 3,
        .tough = 4,
        .sheen = 50,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_SHANE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_BRONZOR,
        .nickname = _("WHEELIE"),
        .trainerName = _("SHANE"),
        .fullTrainerName = _("SHANE"),
        .trainerGfxId = OBJ_EVENT_GFX_SCIENTIST_1,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_NORMAL,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_GYRO_BALL,
            MOVE_EXTRASENSORY,
            MOVE_PAYBACK,
            MOVE_IMPRISON
        },
        .cool = 0,
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 0,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },

// Super Rank
	
    [CONTEST_OPPONENT_ALPHA_CACTURNE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_CACTURNE,
        .nickname = _("r"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_ICICLE_SPEAR,
            MOVE_OVERHEAT,
            MOVE_GLARE,
            MOVE_SHADOW_BALL
        },
        .cool = 30, // Buffed from 0
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 60, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_ALPHA_RAYQUAZA_BEAUTY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_RAYQUAZA,
        .nickname = _("999"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DRAGON_ASCENT,
            MOVE_SHADOW_FORCE,
            MOVE_EARTHQUAKE,
            MOVE_BRICK_BREAK
        },
        .cool = 0,
        .beauty = 30, // Buffed from 0
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 60, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_FLORA_GARCHOMP] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_GARCHOMP,
        .nickname = _("NODEEWe9"),
        .trainerName = _("..hnv"),
        .fullTrainerName = _("..hnv"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_FLORA_SKY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_ROCK_CLIMB,
            MOVE_DRAGON_CLAW,
            MOVE_EXPLOSION,
            MOVE_EARTHQUAKE
        },
        .cool = 120, // Nerfed from 229
        .beauty = 10,
        .cute = 123,
        .smart = 148,
        .tough = 33,
        .sheen = 170, // Nerfed from 255
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_INVPLATINUM_ROSERADE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ROSERADE,
        .nickname = _("O {EMOJI_HAPPY}R0BAA4B"),
        .trainerName = _(".     $"),
        .fullTrainerName = _(".      $"),
        .trainerGfxId = OBJ_EVENT_GFX_LUCAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_SLUDGE_BOMB,
            MOVE_GIGA_DRAIN,
            MOVE_MAGICAL_LEAF,
            MOVE_GROWTH
        },
        .cool = 100, // Nerfed from 255
        .beauty = 100, // Nerfed from 158
        .cute = 100, // Nerfed from 255
        .smart = 27,
        .tough = 100, // Nerfed from 158 
        .sheen = 170, // Nerfed from 255
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_MULTIWORLD_JIGGLYPUFF] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_JIGGLYPUFF,
        .nickname = _("Pudding"),
        .trainerName = _("C"),
        .fullTrainerName = _("C"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_EM,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_SURF,
            MOVE_DIVE,
            MOVE_AURORA_BEAM,
            MOVE_GROWTH
        },
        .cool = 0,
        .beauty = 30, // Buffed from 0
        .cute = 0, 
        .smart = 0,
        .tough = 0,
        .sheen = 60, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_TEALA] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_BLISSEY,
        .nickname = _("BLISS"),
        .trainerName = _("TEALA"),
        .trainerGfxId = OBJ_EVENT_GFX_TEALA,
        .aiFlags = CONTEST_AI_SET_6,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_SING,
            MOVE_SOFT_BOILED,
            MOVE_EGG_BOMB,
            MOVE_DOUBLE_EDGE
        },
        .cool = 20,
        .beauty = 35,
        .cute = 40,
        .smart = 20,
        .tough = 20,
        .sheen = 150,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_CHAZ_SUPER] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_MACHOKE,
        .nickname = _("MACHERIE"),
        .trainerName = _("CHAZ"),
        .fullTrainerName = _("CHAZ"),
        .trainerGfxId = OBJ_EVENT_GFX_RICH_BOY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_SUPER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_ATTRACT,
            MOVE_BULK_UP,
            MOVE_BRICK_BREAK,
            MOVE_LOW_SWEEP
        },
        .cool = 40,
        .beauty = 88,
        .cute = 90,
        .smart = 39,
        .tough = 0,
        .sheen = 180,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },

// Hyper Rank

    [CONTEST_OPPONENT_ALPHA_RAYQUAZA_COOL] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_RAYQUAZA,
        .nickname = _("999"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_HYPER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DRAGON_ASCENT,
            MOVE_SUBSTITUTE,
            MOVE_FIRE_SPIN,
            MOVE_SHADOW_FORCE
        },
        .cool = 70, // Buffed from 0
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 180, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_DAISY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_CLEFAIRY,
        .nickname = _("RYCLEF"),
        .trainerName = _("DAISY"),
        .fullTrainerName = _("DAISY"),
        .trainerGfxId = OBJ_EVENT_GFX_DAISY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_HYPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_FOLLOW_ME,
            MOVE_MOONLIGHT,
            MOVE_DAZZLING_GLEAM,
            MOVE_LUCKY_CHANT
        },
        .cool = 60,
        .beauty = 80,
        .cute = 90,
        .smart = 25,
        .tough = 40,
        .sheen = 200,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_COURTNEY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_NINETALES,
        .nickname = _("KYUOHI"),
        .trainerName = _("COURTNY"),
        .fullTrainerName = _("COURTNEY"),
        .trainerGfxId = OBJ_EVENT_GFX_MAGMA_MEMBER_F,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_HYPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_FIRE_SPIN,
            MOVE_HYPER_BEAM,
            MOVE_TAIL_WHIP,
            MOVE_FLAMETHROWER
        },
        .cool = 80,
        .beauty = 100,
        .cute = 60,
        .smart = 25,
        .tough = 30,
        .sheen = 210,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_CHAZ_HYPER] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_MACHOKE,
        .nickname = _("MACHERIE"),
        .trainerName = _("CHAZ"),
        .fullTrainerName = _("CHAZ"),
        .trainerGfxId = OBJ_EVENT_GFX_RICH_BOY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_HYPER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_RETURN,
            MOVE_ATTRACT,
            MOVE_ROUND,
            MOVE_SUNNY_DAY
        },
        .cool = 40,
        .beauty = 88,
        .cute = 90,
        .smart = 39,
        .tough = 0,
        .sheen = 180,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	
// Master Rank
	
    [CONTEST_OPPONENT_OMEGA_RAYQUAZA] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_RAYQUAZA,
        .nickname = _("’strssss2stt"),
        .trainerName = _("!12rtyh"),
        .fullTrainerName = _("!12rtyhasz"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_OUTRAGE,
            MOVE_DRAGON_ASCENT,
            MOVE_DRAGON_DANCE,
            MOVE_DRAGON_PULSE
        },
        .cool = 100, // Buffed from 48
        .beauty = 80, // Buffed from 32
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 220, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_ALPHA_LANTURN] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_LANTURN,
        .nickname = _(",,222"),
        .trainerName = _("!!!0999"),
        .fullTrainerName = _("!!!0999 qq"),
        .trainerGfxId = OBJ_EVENT_GFX_MAY_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_PSYCHIC,
            MOVE_WATERFALL,
            MOVE_OBLIVION_WING,
            MOVE_THUNDERBOLT
        },
        .cool = 120, // Buffed from 0
        .beauty = 0,
        .cute = 0,
        .smart = 0,
        .tough = 0,
        .sheen = 220, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_RISING_DELCATTY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_DELCATTY,
        .nickname = _("!whhy"),
        .trainerName = _("ébneert"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_ATTRACT,
            MOVE_MOONBLAST,
            MOVE_ASSIST,
            MOVE_DOUBLE_TEAM
        },
        .cool = 221,
        .beauty = 255,
        .cute = 195,
        .smart = 255,
        .tough = 255,
        .sheen = 255, // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_RISING_CRADILY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_CRADILY,
        .nickname = _("Lg×ZzZzZzZz"),
        .trainerName = _("ébneert"),
        .fullTrainerName = _("ébneert"),
        .trainerGfxId = OBJ_EVENT_GFX_BRENDAN_ORAS,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_GIGA_DRAIN,
            MOVE_ANCIENT_POWER,
            MOVE_EARTH_POWER,
            MOVE_RECOVER
        },
        .cool = 255,
        .beauty = 202,
        .cute = 255,
        .smart = 232,
        .tough = 125,
        .sheen = 255,  // Buffed from 0
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_RTRIHARD_ENTEI] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ENTEI,
        .nickname = _("S aggor"),
        .trainerName = _("”’ ’  …"),
        .fullTrainerName = _("”’ ’  …"),
        .trainerGfxId = OBJ_EVENT_GFX_TRIHARD_F3,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_TRI_ATTACK,
            MOVE_FIRE_PUNCH,
            MOVE_FLY,
            MOVE_THUNDER_PUNCH
        },
        .cool = 25, 
        .beauty = 255,
        .cute = 23,
        .smart = 20,
        .tough = 90,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_SGSAPPHIRE_CASTFORM] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_CASTFORM,
        .nickname = _("CASTFORM"),
        .trainerName = _("aa"),
        .fullTrainerName = _("aa"),
        .trainerGfxId = OBJ_EVENT_GFX_LINK_RS_MAY,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_POWDER_SNOW,
            MOVE_BLIZZARD,
            MOVE_SUNNY_DAY,
            MOVE_FIRE_BLAST
        },
        .cool = 0,
        .beauty = 255,
        .cute = 19,
        .smart = 0,
        .tough = 77,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_JASMINE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_STEELIX,
        .nickname = _("RUSTY"),
        .trainerName = _("JASMINE"),
        .fullTrainerName = _("JASMINE"),
        .trainerGfxId = OBJ_EVENT_GFX_JASMINE,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_SCREECH,
            MOVE_STONE_EDGE,
            MOVE_MUD_SPORT,
            MOVE_FIRE_FANG
        },
        .cool = 132,
        .beauty = 220,
        .cute = 176,
        .smart = 176,
        .tough = 176,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_WALLACE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_MILOTIC,
        .nickname = _("VICTORIA"),
        .trainerName = _("WALLACE"),
        .fullTrainerName = _("WALLACE"),
        .trainerGfxId = OBJ_EVENT_GFX_WALLACE,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_AQUA_RING,
            MOVE_AQUA_TAIL,
            MOVE_BLIZZARD,
            MOVE_ROUND
        },
        .cool = 80,
        .beauty = 160,
        .cute = 80,
        .smart = 20,
        .tough = 20,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_JUAN] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_MILOTIC,
        .nickname = _("VENUS"),
        .trainerName = _("JUAN"),
        .fullTrainerName = _("JUAN"),
        .trainerGfxId = OBJ_EVENT_GFX_JUAN,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_TWISTER,
            MOVE_HYDRO_PUMP,
            MOVE_IRON_TAIL,
            MOVE_RECOVER
        },
        .cool = 108,
        .beauty = 124,
        .cute = 94,
        .smart = 108,
        .tough = 94,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
	[CONTEST_OPPONENT_FANTINA] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_DRIFBLIM,
        .nickname = _("LOONY"),
        .trainerName = _("FANTINA"),
        .fullTrainerName = _("FANTINA"),
        .trainerGfxId = OBJ_EVENT_GFX_FANTINA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_FOCUS_ENERGY,
            MOVE_OMINOUS_WIND,
            MOVE_CONSTRICT,
            MOVE_EXPLOSION
        },
        .cool = 197,
        .beauty = 186,
        .cute = 131,
        .smart = 176,
        .tough = 186,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_LISIA_COOL] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ALTARIA,
        .nickname = _("ALI"),
        .trainerName = _("LISIA"),
        .fullTrainerName = _("LISIA"),
        .trainerGfxId = OBJ_EVENT_GFX_LISIA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = TRUE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_AERIAL_ACE,
            MOVE_DRAGON_DANCE,
            MOVE_OUTRAGE,
            MOVE_TAILWIND
        },
        .cool = 189,
        .beauty = 194,
        .cute = 194,
        .smart = 189,
        .tough = 184,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_LISIA_BEAUTY] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ALTARIA,
        .nickname = _("ALI"),
        .trainerName = _("LISIA"),
        .fullTrainerName = _("LISIA"),
        .trainerGfxId = OBJ_EVENT_GFX_LISIA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = TRUE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DAZZLING_GLEAM,
            MOVE_ROUND,
            MOVE_MIST,
            MOVE_DRACO_METEOR
        },
        .cool = 189,
        .beauty = 194,
        .cute = 194,
        .smart = 189,
        .tough = 184,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_LISIA_CUTE] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ALTARIA,
        .nickname = _("ALI"),
        .trainerName = _("LISIA"),
        .fullTrainerName = _("LISIA"),
        .trainerGfxId = OBJ_EVENT_GFX_LISIA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = TRUE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_DISARMING_VOICE,
            MOVE_GROWL,
            MOVE_HONE_CLAWS,
            MOVE_ATTRACT
        },
        .cool = 189,
        .beauty = 194,
        .cute = 194,
        .smart = 189,
        .tough = 184,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_LISIA_SMART] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ALTARIA,
        .nickname = _("ALI"),
        .trainerName = _("LISIA"),
        .fullTrainerName = _("LISIA"),
        .trainerGfxId = OBJ_EVENT_GFX_LISIA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = TRUE,
        .aiPool_Tough = FALSE,
        .moves =
        {
            MOVE_NATURAL_GIFT,
            MOVE_POWER_SWAP,
            MOVE_SING,
            MOVE_DREAM_EATER
        },
        .cool = 189,
        .beauty = 194,
        .cute = 194,
        .smart = 189,
        .tough = 184,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    },
    [CONTEST_OPPONENT_LISIA_TOUGH] = {
        .filter = CONTEST_FILTER_NONE,
        .species = SPECIES_ALTARIA,
        .nickname = _("ALI"),
        .trainerName = _("LISIA"),
        .fullTrainerName = _("LISIA"),
        .trainerGfxId = OBJ_EVENT_GFX_LISIA,
        .aiFlags = CONTEST_AI_SET_9,
        .whichRank = CONTEST_RANK_MASTER,
        .aiPool_Cool = FALSE,
        .aiPool_Beauty = FALSE,
        .aiPool_Cute = FALSE,
        .aiPool_Smart = FALSE,
        .aiPool_Tough = TRUE,
        .moves =
        {
            MOVE_EARTHQUAKE,
            MOVE_TAKE_DOWN,
            MOVE_GIGA_IMPACT,
            MOVE_AERIAL_ACE
        },
        .cool = 189,
        .beauty = 194,
        .cute = 194,
        .smart = 189,
        .tough = 184,
        .sheen = 255,
        .personality = 0,
        .otId = CONTEST_AI_TRAINER_ID,
    }
};
