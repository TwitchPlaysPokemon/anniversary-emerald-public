#ifdef __INTELLISENSE__
const struct SpeciesInfo gSpeciesInfoExtra[] =
{
#endif

#if P_FAMILY_PIKACHU
    [SPECIES_MACHU] =
    {
        .baseHP        = 85,
        .baseAttack    = 130,
        .baseDefense   = 80,
        .baseSpeed     = 50,
        .baseSpAttack  = 40,
        .baseSpDefense = 90,
        .types = MON_TYPES(TYPE_ELECTRIC, TYPE_FIGHTING),
        .catchRate = 35,
        .expYield = 152,
        .evYield_Attack = 3,
        .itemRare = ITEM_ORAN_BERRY,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 10,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_HUMAN_LIKE, EGG_GROUP_FAIRY),
        .abilities = { ABILITY_STATIC, ABILITY_NONE, ABILITY_CUTE_CHARM },
        .bodyColor = BODY_COLOR_YELLOW,
        .speciesName = _("Machu"),
        .cryId = CRY_MACHU,
        .natDexNum = NATIONAL_DEX_MACHU,
        .categoryName = _("Muscle"),
        .height = 13,
        .weight = 698,
        .description = COMPOUND_STRING(
            "Its throat is so powerful that\n"
            "a loud enough roar can form a blade\n"
            "of air that slices even the sky."),
        .pokemonScale = 323,
        .pokemonOffset = 9,
        .trainerScale = 257,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Machu,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 20),
            ANIMCMD_FRAME(1, 20),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_H_SHAKE,
        .backPic = gMonBackPic_Machu,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 9,
        .backAnimId = BACK_ANIM_V_SHAKE,
        .palette = gMonPalette_Machu,
        .shinyPalette = gMonShinyPalette_Machu,
        .iconSprite = gMonIcon_Machu,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(7, 13, SHADOW_SIZE_L)
        FOOTPRINT(Machu)
        /*OVERWORLD(
            sPicTable_Machu,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Machu,
            gShinyOverworldPalette_Machu
        )*/
        .levelUpLearnset = sMachuLevelUpLearnset,
        .teachableLearnset = sMachuTeachableLearnset,
    },
	
#endif //P_FAMILY_PIKACHU



#ifdef __INTELLISENSE__
};
#endif
