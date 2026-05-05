enum
{
    PAGE_TITLE,
    PAGE_DIRECTOR,
    PAGE_WORLD_DIRECTOR,
    PAGE_LEAD_PROGRAMMER,
    PAGE_PROGRAMMERS_1,
    PAGE_PROGRAMMERS_2,
    PAGE_PROGRAMMERS_3,
    PAGE_PROGRAMMERS_4,
    PAGE_GRAPHIC_DESIGNERS_1,
    PAGE_GRAPHIC_DESIGNERS_2,
    PAGE_GRAPHIC_DESIGNERS_3,
    PAGE_MUSIC_COMPOSITION,
    PAGE_SOUND_EFFECTS,
    PAGE_GAME_DESIGNERS_1,
    PAGE_GAME_DESIGNERS_2,
    PAGE_GAME_DESIGNERS_3,
    PAGE_SCENARIO_PLOT,
    PAGE_SCENARIO,
    PAGE_SCRIPT_DESIGNERS,
    PAGE_MAP_DESIGNERS,
    PAGE_BATTLE_FRONTIER_DATA,
    PAGE_PARAMETRIC_DESIGNERS,
    PAGE_ENVIRONMENT_AND_TOOL_PROGRAMS_1,
    PAGE_PKMN_DESIGNERS_1,
    PAGE_PKMN_DESIGNERS_2,
    PAGE_PKMN_DESIGNERS_3,
    PAGE_PKMN_DESIGNERS_4,
    PAGE_NCL_PRODUCT_TESTING,
    PAGE_SPECIAL_THANKS_1,
    PAGE_SPECIAL_THANKS_2,
    PAGE_SPECIAL_THANKS_3,
    PAGE_INFORMATION_SUPERVISORS,
    PAGE_ARTWORK_1,
    PAGE_ARTWORK_2,
    PAGE_COORDINATORS,
    PAGE_ENGLISH_VERSION,
    PAGE_TEXT_EDITOR,
    PAGE_PROGRAMMERS_5,
    PAGE_ENVIRONMENT_AND_TOOL_PROGRAMS_2,
    PAGE_NOA_TESTING,
    PAGE_BRAILLE_CODE_CHECK_1,
    PAGE_BRAILLE_CODE_CHECK_2,
    PAGE_SPECIAL_THANKS_5,
    PAGE_TASK_MANAGERS,
    PAGE_PRODUCERS,
    PAGE_EXECUTIVE_DIRECTOR,
    PAGE_ATITLE,
    PAGE_THISSONG,
    PAGE_CONTRIBUTIONS,
    PAGE_CONTRIBUTIONS2,
    PAGE_CONTENT,
    PAGE_EXPANSION1,
    PAGE_EXPANSION2,
    PAGE_EXPANSION3,
    PAGE_EXPANSION4,
    PAGE_EXPANSION5,
    PAGE_EXPANSION6,
    PAGE_EXPANSION7,
    PAGE_EXPANSION8,
    PAGE_EXPANSION9,
    PAGE_EXPANSION10,
    PAGE_EXPANSION11,
    PAGE_EXPANSION12,
    PAGE_AQUA1,
    PAGE_AQUA2,
    PAGE_AQUA3,
    PAGE_TPPHACKS1,
    PAGE_TPPHACKS2,
    PAGE_HACKS1,
    PAGE_HACKS2,
    PAGE_HACKS3,
    PAGE_HACKS4,
    PAGE_HACKS5,
    PAGE_HACKS6,
    PAGE_HACKS7,
    PAGE_KEP1,
    PAGE_KEP2,
    PAGE_HACKS8,
    PAGE_HACKS9,
    PAGE_HACKS10,
    PAGE_SUS1,
    PAGE_HACKS11,
    PAGE_HACKS11A,
    PAGE_HACKS12,
    PAGE_HACKS13,
    PAGE_SW97R1,
    PAGE_SW97R2,
    PAGE_SW97R3,
    PAGE_HACKS14,
    PAGE_HACKS15,
    PAGE_HACKS16,
    PAGE_HACKS17,
    PAGE_HACKS18,
    PAGE_HACKS19,
    PAGE_HACKS20,
    PAGE_HACKS21,
    PAGE_HACKS22,
    PAGE_HACKS23,
    PAGE_HACKS24,
    PAGE_REQUEST,
    PAGE_COUNT
};

#define ENTRIES_PER_PAGE 5

static const u8 sCreditsText_EmptyString[]                    = _("");
static const u8 sCreditsText_PkmnEmeraldVersion[]             = _("POKéMON EMERALD VERSION");
static const u8 sCreditsText_PkmnAEmeraldVersion[]             = _("POKéMON ANNIVERSARY EMERALD VERSION");
static const u8 sCreditsText_Credits[]                        = _("Credits");
static const u8 sCreditsText_ExecutiveDirector[]              = _("Executive Director");
static const u8 sCreditsText_Director[]                       = _("Director");
static const u8 sCreditsText_ArtDirector[]                    = _("Art Director");
static const u8 sCreditsText_BattleDirector[]                 = _("Battle Director");
static const u8 sCreditsText_MainProgrammer[]                 = _("Main Programmer");
static const u8 sCreditsText_BattleSystemPgrms[]              = _("Battle System Programmers");
static const u8 sCreditsText_FieldSystemPgrms[]               = _("Field System Programmer");
static const u8 sCreditsText_Programmers[]                    = _("Programmers");
static const u8 sCreditsText_MainGraphicDesigner[]            = _("Main Graphic Designer");
static const u8 sCreditsText_GraphicDesigners[]               = _("Graphic Designers");
static const u8 sCreditsText_PkmnDesigners[]                  = _("POKéMON Designers");
static const u8 sCreditsText_MusicComposition[]               = _("Music Composition");
static const u8 sCreditsText_SoundEffectsAndPkmnVoices[]      = _("Sound Effects & POKéMON Voices");
static const u8 sCreditsText_GameDesigners[]                  = _("Game Designers");
static const u8 sCreditsText_ScenarioPlot[]                   = _("Scenario Plot");
static const u8 sCreditsText_Scenario[]                       = _("Scenario");
static const u8 sCreditsText_ScriptDesigners[]                = _("Script Designers");
static const u8 sCreditsText_MapDesigners[]                   = _("Map Designers");
static const u8 sCreditsText_MapDataDesigners[]               = _("Map Data Designers");
static const u8 sCreditsText_ParametricDesigners[]            = _("Parametric Designers");
static const u8 sCreditsText_PokedexText[]                    = _("POKéDEX Text");
static const u8 sCreditsText_EnvAndToolPgrms[]                = _("Environment & Tool Programmers");
static const u8 sCreditsText_NCLProductTesting[]              = _("NCL Product Testing");
static const u8 sCreditsText_SpecialThanks[]                  = _("Special Thanks");
static const u8 sCreditsText_Coordinators[]                   = _("Coordinators");
static const u8 sCreditsText_Producers[]                      = _("Producers");
static const u8 sCreditsText_ExecProducers[]                  = _("Executive Producers");
static const u8 sCreditsText_InfoSupervisors[]                = _("Information Supervisors");
static const u8 sCreditsText_TaskManagers[]                   = _("Task Managers");
static const u8 sCreditsText_BrailleCodeCheck[]               = _("Braille Code Check");
static const u8 sCreditsText_WorldDirector[]                  = _("World Director");
static const u8 sCreditsText_BattleFrontierData[]             = _("Battle Frontier Data");
static const u8 sCreditsText_SupportProgrammers[]             = _("Support Programmers");
static const u8 sCreditsText_Artwork[]                        = _("Artwork");
static const u8 sCreditsText_LeadProgrammer[]                 = _("Lead Programmer");
static const u8 sCreditsText_LeadGraphicArtist[]              = _("Lead Graphic Artist");
static const u8 sCreditsText_SatoshiTajiri[]                  = _("Satoshi Tajiri");
static const u8 sCreditsText_JunichiMasuda[]                  = _("Junichi Masuda");
static const u8 sCreditsText_KenSugimori[]                    = _("Ken Sugimori");
static const u8 sCreditsText_ShigekiMorimoto[]                = _("Shigeki Morimoto");
static const u8 sCreditsText_TetsuyaWatanabe[]                = _("Tetsuya Watanabe");
static const u8 sCreditsText_HisashiSogabe[]                  = _("Hisashi Sogabe");
static const u8 sCreditsText_SosukeTamada[]                   = _("Sosuke Tamada");
static const u8 sCreditsText_AkitoMori[]                      = _("Akito Mori");
static const u8 sCreditsText_KeitaKagaya[]                    = _("Keita Kagaya");
static const u8 sCreditsText_YoshinoriMatsuda[]               = _("Yoshinori Matsuda");
static const u8 sCreditsText_HiroyukiNakamura[]               = _("Hiroyuki Nakamura");
static const u8 sCreditsText_MasaoTaya[]                      = _("Masao Taya");
static const u8 sCreditsText_SatoshiNohara[]                  = _("Satoshi Nohara");
static const u8 sCreditsText_TomomichiOhta[]                  = _("Tomomichi Ohta");
static const u8 sCreditsText_MiyukiIwasawa[]                  = _("Miyuki Iwasawa");
static const u8 sCreditsText_TakenoriOhta[]                   = _("Takenori Ohta");
static const u8 sCreditsText_HironobuYoshida[]                = _("Hironobu Yoshida");
static const u8 sCreditsText_MotofumiFujiwara[]               = _("Motofumi Fujiwara");
static const u8 sCreditsText_SatoshiOhta[]                    = _("Satoshi Ohta");
static const u8 sCreditsText_AsukaIwashita[]                  = _("Asuka Iwashita");
static const u8 sCreditsText_AimiTomita[]                     = _("Aimi Tomita");
static const u8 sCreditsText_TakaoUnno[]                      = _("Takao Unno");
static const u8 sCreditsText_KanakoEo[]                       = _("Kanako Eo");
static const u8 sCreditsText_JunOkutani[]                     = _("Jun Okutani");
static const u8 sCreditsText_AtsukoNishida[]                  = _("Atsuko Nishida");
static const u8 sCreditsText_MuneoSaito[]                     = _("Muneo Saito");
static const u8 sCreditsText_RenaYoshikawa[]                  = _("Rena Yoshikawa");
static const u8 sCreditsText_GoIchinose[]                     = _("Go Ichinose");
static const u8 sCreditsText_MorikazuAoki[]                   = _("Morikazu Aoki");
static const u8 sCreditsText_KojiNishino[]                    = _("Koji Nishino");
static const u8 sCreditsText_KenjiMatsushima[]                = _("Kenji Matsushima");
static const u8 sCreditsText_TetsujiOhta[]                    = _("Tetsuji Ohta");
static const u8 sCreditsText_HitomiSato[]                     = _("Hitomi Sato");
static const u8 sCreditsText_TakeshiKawachimaru[]             = _("Takeshi Kawachimaru");
static const u8 sCreditsText_TeruyukiShimoyamada[]            = _("Teruyuki Shimoyamada");
static const u8 sCreditsText_ShigeruOhmori[]                  = _("Shigeru Ohmori");
static const u8 sCreditsText_TadashiTakahashi[]               = _("Tadashi Takahashi");
static const u8 sCreditsText_ToshinobuMatsumiya[]             = _("Toshinobu Matsumiya");
static const u8 sCreditsText_AkihitoTomisawa[]                = _("Akihito Tomisawa");
static const u8 sCreditsText_HirokiEnomoto[]                  = _("Hiroki Enomoto");
static const u8 sCreditsText_KazuyukiTerada[]                 = _("Kazuyuki Terada");
static const u8 sCreditsText_YuriSakurai[]                    = _("Yuri Sakurai");
static const u8 sCreditsText_HiromiSagawa[]                   = _("Hiromi Sagawa");
static const u8 sCreditsText_KenjiTominaga[]                  = _("Kenji Tominaga");
static const u8 sCreditsText_YoshioTajiri[]                   = _("Yoshio Tajiri");
static const u8 sCreditsText_TeikoSasaki[]                    = _("Teiko Sasaki");
static const u8 sCreditsText_SachikoHamano[]                  = _("Sachiko Hamano");
static const u8 sCreditsText_ChieMatsumiya[]                  = _("Chie Matsumiya");
static const u8 sCreditsText_AkikoShinozaki[]                 = _("Akiko Shinozaki");
static const u8 sCreditsText_AstukoFujii[]                    = _("Astuko Fujii");
static const u8 sCreditsText_NozomuSaito[]                    = _("Nozomu Saito");
static const u8 sCreditsText_KenkichiToyama[]                 = _("Kenkichi Toyama");
static const u8 sCreditsText_SuguruNakatsui[]                 = _("Suguru Nakatsui");
static const u8 sCreditsText_YumiFunasaka[]                   = _("Yumi Funasaka");
static const u8 sCreditsText_NaokoYanase[]                    = _("Naoko Yanase");
static const u8 sCreditsText_NCLSuperMarioClub[]              = _("NCL Super Mario Club");
static const u8 sCreditsText_AtsushiTada[]                    = _("Atsushi Tada");
static const u8 sCreditsText_TakahiroOhnishi[]                = _("Takahiro Ohnishi");
static const u8 sCreditsText_NorihideOkamura[]                = _("Norihide Okamura");
static const u8 sCreditsText_HiroNakamura[]                   = _("Hiro Nakamura");
static const u8 sCreditsText_HiroyukiUesugi[]                 = _("Hiroyuki Uesugi");
static const u8 sCreditsText_TerukiMurakawa[]                 = _("Teruki Murakawa");
static const u8 sCreditsText_AkiraKinashi[]                   = _("Akira Kinashi");
static const u8 sCreditsText_MichikoTakizawa[]                = _("Michiko Takizawa");
static const u8 sCreditsText_MakikoTakada[]                   = _("Makiko Takada");
static const u8 sCreditsText_TakanaoKondo[]                   = _("Takanao Kondo");
static const u8 sCreditsText_AiMashima[]                      = _("Ai Mashima");
static const u8 sCreditsText_GakujiNomoto[]                   = _("Gakuji Nomoto");
static const u8 sCreditsText_TakehiroIzushi[]                 = _("Takehiro Izushi");
static const u8 sCreditsText_HitoshiYamagami[]                = _("Hitoshi Yamagami");
static const u8 sCreditsText_KyokoWatanabe[]                  = _("Kyoko Watanabe");
static const u8 sCreditsText_TakaoNakano[]                    = _("Takao Nakano");
static const u8 sCreditsText_HiroyukiJinnai[]                 = _("Hiroyuki Jinnai");
static const u8 sCreditsText_HiroakiTsuru[]                   = _("Hiroaki Tsuru");
static const u8 sCreditsText_TsunekazIshihara[]               = _("Tsunekaz Ishihara");
static const u8 sCreditsText_SatoruIwata[]                    = _("Satoru Iwata");
static const u8 sCreditsText_KazuyaSuyama[]                   = _("Kazuya Suyama");
static const u8 sCreditsText_SatoshiMitsuhara[]               = _("Satoshi Mitsuhara");
static const u8 sCreditsText_JapanBrailleLibrary[]            = _("Japan Braille Library");
static const u8 sCreditsText_TomotakaKomura[]                 = _("Tomotaka Komura");
static const u8 sCreditsText_MikikoOhhashi[]                  = _("Mikiko Ohhashi");
static const u8 sCreditsText_DaisukeHoshino[]                 = _("Daisuke Hoshino");
static const u8 sCreditsText_KenjiroIto[]                     = _("Kenjiro Ito");
static const u8 sCreditsText_RuiKawaguchi[]                   = _("Rui Kawaguchi");
static const u8 sCreditsText_ShunsukeKohori[]                 = _("Shunsuke Kohori");
static const u8 sCreditsText_SachikoNakamichi[]               = _("Sachiko Nakamichi");
static const u8 sCreditsText_FujikoNomura[]                   = _("Fujiko Nomura");
static const u8 sCreditsText_KazukiYoshihara[]                = _("Kazuki Yoshihara");
static const u8 sCreditsText_RetsujiNomoto[]                  = _("Retsuji Nomoto");
static const u8 sCreditsText_AzusaTajima[]                    = _("Azusa Tajima");
static const u8 sCreditsText_ShusakuEgami[]                   = _("Shusaku Egami");
static const u8 sCreditsText_PackageAndManual[]               = _("Package & Manual Illustration");
static const u8 sCreditsText_EnglishVersion[]                 = _("English Version Coordinators");
static const u8 sCreditsText_Translator[]                     = _("Translator");
static const u8 sCreditsText_TextEditor[]                     = _("Text Editor");
static const u8 sCreditsText_NCLCoordinator[]                 = _("NCL Coordinator");
static const u8 sCreditsText_GraphicDesigner[]                = _("Graphic Designer");
static const u8 sCreditsText_NOAProductTesting[]              = _("NOA Product Testing");
static const u8 sCreditsText_HideyukiNakajima[]               = _("Hideyuki Nakajima");
static const u8 sCreditsText_HidenoriSaeki[]                  = _("Hidenori Saeki");
static const u8 sCreditsText_YokoWatanabe[]                   = _("Yoko Watanabe");
static const u8 sCreditsText_SakaeKimura[]                    = _("Sakae Kimura");
static const u8 sCreditsText_ChiakiShinkai[]                  = _("Chiaki Shinkai");
static const u8 sCreditsText_SethMcMahill[]                   = _("Seth McMahill");
static const u8 sCreditsText_NobOgasawara[]                   = _("Nob Ogasawara");
static const u8 sCreditsText_TeresaLillygren[]                = _("Teresa Lillygren");
static const u8 sCreditsText_KimikoNakamichi[]                = _("Kimiko Nakamichi");
static const u8 sCreditsText_SouichiYamamoto[]                = _("Souichi Yamamoto");
static const u8 sCreditsText_YuichiroIto[]                    = _("Yuichiro Ito");
static const u8 sCreditsText_ThomasHertzog[]                  = _("Thomas Hertzog");
static const u8 sCreditsText_MikaKurosawa[]                   = _("Mika Kurosawa");
static const u8 sCreditsText_NationalFederationBlind[]        = _("National Federation of the Blind");
static const u8 sCreditsText_PatriciaAMaurer[]                = _("Patricia A. Maurer");
static const u8 sCreditsText_EuropeanBlindUnion[]             = _("European Blind Union");
static const u8 sCreditsText_AustralianBrailleAuthority[]     = _("Australian Braille Authority");
static const u8 sCreditsText_RoyalNewZealandFederationBlind[] = _("Royal New Zealand Federation for the Blind");
static const u8 sCreditsText_MotoyasuTojima[]                 = _("Motoyasu Tojima");
static const u8 sCreditsText_NicolaPrattBarlow[]              = _("Nicola Pratt-Barlow");
static const u8 sCreditsText_ShellieDow[]                     = _("Shellie Dow");
static const u8 sCreditsText_ErikJohnson[]                    = _("ErikJohnson");
static const u8 sCreditsText_TPPDevs[]                        = _("TPP Devs");
static const u8 sCreditsText_YugnatZero[]                     = _("YugnatZero");
static const u8 sCreditsText_SolarisSect[]                    = _("SolarisSect");
static const u8 sCreditsText_MyRattata[]                      = _("MyRattata");
static const u8 sCreditsText_M4[]                             = _("M4_used_Rollout");
static const u8 sCreditsText_Krizste[]                        = _("Krizste");
static const u8 sCreditsText_PhanceroDesign[]                 = _("Phancero Design by");
static const u8 sCreditsText_Warupua[]                        = _("Warupua (kdoodlecat)");
static const u8 sCreditsText_WithContributions[]              = _("With contributions and or content by");
static const u8 sCreditsText_WithContent[]                    = _("With content from");
static const u8 sCreditsText_Tustin2121[]                     = _("Tustin2121");
static const u8 sCreditsText_MezmerKaiser[]                   = _("MezmerKaiser");
static const u8 sCreditsText_ShinkoNetCavy[]                    = _("ShinkoNetCavy");
static const u8 sCreditsText_PokeemeraldExpansion[]           = _("Pokeemerald Expansion by Rom Hacking Hideout");
static const u8 sCreditsText_AugustinGDLV[]                   = _("AugustinGDLV");
static const u8 sCreditsText_Alex[]                           = _("Alex");
static const u8 sCreditsText_Bassoonian[]                     = _("Bassoonian");
static const u8 sCreditsText_DizzyEggg[]                      = _("DizzyEggg");
static const u8 sCreditsText_ghoulslash[]                     = _("ghoulslash");
static const u8 sCreditsText_hedara90[]                       = _("hedara90");
static const u8 sCreditsText_MartinGriffin[]                  = _("Martin Griffin");
static const u8 sCreditsText_Pawkkie[]                        = _("Pawkkie");
static const u8 sCreditsText_PhilippAUER[]                    = _("Philipp AUER");
static const u8 sCreditsText_tertu[]                          = _("tertu");
static const u8 sCreditsText_psf[]                            = _("psf");
static const u8 sCreditsText_wiz1989[]                        = _("wiz1989");
static const u8 sCreditsText_PCG[]                            = _("PCG");
static const u8 sCreditsText_kittenchilly[]                   = _("kittenchilly");
static const u8 sCreditsText_ExpoSeed[]                    = _("ExpoSeed");
static const u8 sCreditsText_Linathan[]                    = _("Linathan");
static const u8 sCreditsText_EduardoQuezada[]                    = _("Eduardo Quezada");
static const u8 sCreditsText_khbsd[]                    = _("khbsd");
static const u8 sCreditsText_Cafe[]                    = _("Cafe");
static const u8 sCreditsText_agsmgmaster64[]                    = _("agsmgmaster64");
static const u8 sCreditsText_Ruby[]                    = _("Ruby");
static const u8 sCreditsText_mudskipper13[]                    = _("mudskipper13");
static const u8 sCreditsText_surskitty[]                    = _("surskitty");
static const u8 sCreditsText_grintoul[]                    = _("grintoul");
static const u8 sCreditsText_bassforte123[]                    = _("bassforte123");
static const u8 sCreditsText_iriv24[]                    = _("iriv24");
static const u8 sCreditsText_Bivurnum[]                    = _("Bivurnum");
static const u8 sCreditsText_EmiliaDaelman[]                    = _("Emilia Daelman");
static const u8 sCreditsText_RavePossum[]                    = _("RavePossum");
static const u8 sCreditsText_Zatsu[]                    = _("Zatsu");
static const u8 sCreditsText_poetahto[]                    = _("poetahto");
static const u8 sCreditsText_lordraindance2[]                    = _("lordraindance2");
static const u8 sCreditsText_PabloPena[]                    = _("Pablo Pena");
static const u8 sCreditsText_Phantonomy[]                    = _("Phantonomy");
static const u8 sCreditsText_EnricoDrango[]                    = _("Enrico Drango");
static const u8 sCreditsText_Pyredrid[]                    = _("Pyredrid");
static const u8 sCreditsText_mv[]                    = _("mv");
static const u8 sCreditsText_Avara[]                    = _("Avara");
static const u8 sCreditsText_Doesnty[]                    = _("Doesnty");
static const u8 sCreditsText_FosterProgramming[]                    = _("FosterProgramming");
static const u8 sCreditsText_Squeetz[]                    = _("Squeetz");
static const u8 sCreditsText_ghostyboyy97[]                    = _("ghostyboyy97");
static const u8 sCreditsText_Marky[]                    = _("Marky");
static const u8 sCreditsText_MandL27[]                    = _("MandL27");
static const u8 sCreditsText_cawtds[]                    = _("cawtds");
static const u8 sCreditsText_FrankDeBlasio[]                    = _("Frank DeBlasio");
static const u8 sCreditsText_leo60228[]                    = _("leo60228");
static const u8 sCreditsText_TeamAquasAssetRepo[]                    = _("Team Aqua’s Asset Repo");
static const u8 sCreditsText_Kasen[]                    = _("Kasen");
static const u8 sCreditsText_PurrfectDoodle[]                    = _("PurrfectDoodle");
static const u8 sCreditsText_Lisnovski[]                    = _("Lisnovski");
static const u8 sCreditsText_Fanof4869[]                    = _("Fan of 4869");
static const u8 sCreditsText_hyooppa[]                    = _("hyo-oppa");
static const u8 sCreditsText_kwenio[]                    = _("kwenio");
static const u8 sCreditsText_Ringloom[]                    = _("Ringloom");
static const u8 sCreditsText_Lhea[]                    = _("Lhea");
static const u8 sCreditsText_nico[]                    = _("nico");
static const u8 sCreditsText_PKMNVega[]                    = _("POKéMON Vega, Sirius, and Altair");
static const u8 sCreditsText_Anon[]                    = _("The team behind which is anonymous");
static const u8 sCreditsText_PKMNBlazedGlazed[]                    = _("POKéMON Blazed Glazed");
static const u8 sCreditsText_Lucbui[]                    = _("Lucbui");
static const u8 sCreditsText_tudou[]                    = _("tudou");
static const u8 sCreditsText_PKMNBlazingEmerald[]                    = _("POKéMON Blazing Emerald");
static const u8 sCreditsText_Strudelmuffin[]                    = _("Strudelmuffin");
static const u8 sCreditsText_wednesday[]                    = _("wednesday");
static const u8 sCreditsText_HarvestCraft[]                    = _("HarvestCraft");
static const u8 sCreditsText_RuFF[]                    = _("RuFF");
static const u8 sCreditsText_TouhoumonPuppetPlay18[]                    = _("Touhoumon Puppet Play 1.8 Enhanced");
static const u8 sCreditsText_HemoglobinA1c[]                    = _("HemoglobinA1c");
static const u8 sCreditsText_AichiyaSanae[]                    = _("AichiyaSanae");
static const u8 sCreditsText_TUMENECO[]                    = _("TUMENECO");
static const u8 sCreditsText_TPPBurningRed[]                    = _("TPP Burning Red");
static const u8 sCreditsText_MegamanOmega[]                    = _("MegamanOmega");
static const u8 sCreditsText_TWWSC[]                    = _("The Wooper Who Saved Christmas 1 and 2");
static const u8 sCreditsText_Joexv[]                    = _("Joexv");
static const u8 sCreditsText_Pokesus[]                    = _("Pokesus 1 and 2");
static const u8 sCreditsText_susieqt[]                    = _("susieqt");
static const u8 sCreditsText_ZoomTen[]                    = _("ZoomTen");
static const u8 sCreditsText_Innersloth[]                    = _("Innersloth");
static const u8 sCreditsText_NobodyElse[]                    = _("and nobody else deserving of credit");
static const u8 sCreditsText_TPPAnniCrys[]                    = _("TPP Anniversary Crystal");
static const u8 sCreditsText_pioxys[]                    = _("pioxys");
static const u8 sCreditsText_Eraclito[]                    = _("Eraclito");
static const u8 sCreditsText_PKMNBW3[]                    = _("POKéMON Black and White 3: Genesis");
static const u8 sCreditsText_AzureKeys[]                    = _("Azure_Keys");
static const u8 sCreditsText_TPPCYell[]                    = _("TPP Chatty Yellow");
static const u8 sCreditsText_PKMNPrism[]                    = _("POKéMON Prism");
static const u8 sCreditsText_koolboyman[]                    = _("koolboyman");
static const u8 sCreditsText_RainbowDevs[]                    = _("RainbowDevs");
static const u8 sCreditsText_PKMNUltra[]                    = _("POKéMON Ultra");
static const u8 sCreditsText_PKMNRocketEdition[]                    = _("POKéMON Rocket Edition");
static const u8 sCreditsText_colonelsalt[]                    = _("colonelsalt");
static const u8 sCreditsText_strange_kid[]                    = _("strange_kid");
static const u8 sCreditsText_PKMNSnakewood[]                    = _("POKéMON Snakewood");
static const u8 sCreditsText_TheCutlerine[]                    = _("The Cutlerine");
static const u8 sCreditsText_PKMNUnbound[]                    = _("POKéMON Unbound");
static const u8 sCreditsText_Skeli[]                    = _("Skeli");
static const u8 sCreditsText_trietnio[]                    = _("trietnio");
static const u8 sCreditsText_Criminon[]                    = _("Criminon");
static const u8 sCreditsText_PascalvandenBos[]                    = _("Pascal van den Bos");
static const u8 sCreditsText_PKMNTriHardEmerald[]                    = _("POKéMON TriHard Emerald");
static const u8 sCreditsText_ToTH[]                    = _("Trick or Treat House");
static const u8 sCreditsText_PKMNVF[]                    = _("POKéMON Victory Fire");
static const u8 sCreditsText_PKMNResolute[]                    = _("POKéMON Resolute");
static const u8 sCreditsText_PKMNMegaPower[]                    = _("POKéMON Mega Power");
static const u8 sCreditsText_PKMNNameless[]                    = _("POKéMON Nameless");
static const u8 sCreditsText_Wind1158[]                    = _("Wind1158");
static const u8 sCreditsText_PKMNBronze[]                    = _("POKéMON Bronze");
static const u8 sCreditsText_Freako[]                    = _("Freako");
static const u8 sCreditsText_PKMNBrown[]                    = _("POKéMON Brown");
static const u8 sCreditsText_PKMNDarkGraystone[]                    = _("POKéMON Dark Graystone");
static const u8 sCreditsText_KEP[]                    = _("Kanto Expansion Pak");
static const u8 sCreditsText_PvK[]                    = _("Plague von Karma");
static const u8 sCreditsText_Albatross[]                    = _("Albatross");
static const u8 sCreditsText_RussellBriggs[]                    = _("Russell Briggs");
static const u8 sCreditsText_MementoMartha[]                    = _("MementoMartha");
static const u8 sCreditsText_Zeta_Null[]                    = _("Zeta_Null");
static const u8 sCreditsText_PKMNStar[]                    = _("POKéMON Star");
static const u8 sCreditsText_Rusyaas[]                    = _("Rusyaas");
static const u8 sCreditsText_TPPAnniRed[]                    = _("TPP Anniversary Red");
static const u8 sCreditsText_TPPMetroSapph[]                    = _("TPP Metronome Sapphire");
static const u8 sCreditsText_TPPMetroRub[]                    = _("TPP Metronome Ruby");
static const u8 sCreditsText_PKMNBlazeBlack2[]                    = _("POKéMON Blaze Black 2");
static const u8 sCreditsText_Drayano[]                    = _("Drayano");
static const u8 sCreditsText_PKMNStormSilver[]                    = _("POKéMON Storm Silver");
static const u8 sCreditsText_PKMNRenegadePlatinum[]                    = _("POKéMON Renegade Platinum");
static const u8 sCreditsText_PKMNVoltWhite[]                    = _("POKéMON Volt White");
static const u8 sCreditsText_PKMNVoltWhite2R[]                    = _("POKéMON Volt White 2 Redux");
static const u8 sCreditsText_AphexCubed[]                    = _("AphexCubed");
static const u8 sCreditsText_TPPCCrys[]                    = _("TPP Chatty Crystal");
static const u8 sCreditsText_SanquiRando[]                    = _("Sanqui.net Randomizer");
static const u8 sCreditsText_Sanqui[]                    = _("Sanqui");
static const u8 sCreditsText_PKMNFloraSky[]                    = _("POKéMON Flora Sky");
static const u8 sCreditsText_SKY[]                    = _("SKY");
static const u8 sCreditsText_TPPFCrys[]                    = _("TPP Fused Crystal");
static const u8 sCreditsText_Legtendga[]                    = _("Legtendga");
static const u8 sCreditsText_PKMNGrandColo[]                    = _("POKéMON Grand Colosseum");
static const u8 sCreditsText_Kya[]                    = _("Kya");
static const u8 sCreditsText_GDO[]                    = _("A Grand Day Out");
static const u8 sCreditsText_HypnosLullaby[]                    = _("Hypno’s Lullaby");
static const u8 sCreditsText_7G06[]                    = _("7G06");
static const u8 sCreditsText_Moemon[]                    = _("Moemon Fire Red Revival");
static const u8 sCreditsText_Moetal[]                    = _("Moetal");
static const u8 sCreditsText_PKMNNavyBlue[]                    = _("POKéMON Navy Blue");
static const u8 sCreditsText_Omonox[]                    = _("Omonox");
static const u8 sCreditsText_PKMNNESYellow[]                    = _("POKéMON Yellow NES");
static const u8 sCreditsText_Shenzen[]                    = _("Shenzhen Nanjing Technology Co., Ltd.");
static const u8 sCreditsText_Lugia2009[]                    = _("Lugia2009");
static const u8 sCreditsText_PKMNPhotoSun[]                    = _("POKéMON Photonic Sun");
static const u8 sCreditsText_BuffelSaft[]                    = _("Buffel Saft");
static const u8 sCreditsText_PKMNPyrite[]                    = _("POKéMON Pyrite");
static const u8 sCreditsText_Crystal_[]                    = _("Crystal_");
static const u8 sCreditsText_PKMNVioPlus[]                    = _("POKéMON Violet +");
static const u8 sCreditsText_Inidar[]                    = _("Inidar");
static const u8 sCreditsText_PKMNRisingRuby[]                    = _("POKéMON Rising Ruby");
static const u8 sCreditsText_PKMNSW97R[]                    = _("POKéMON SpaceWorld Gold Reforged");
static const u8 sCreditsText_SourApple[]                    = _("SourApple");
static const u8 sCreditsText_Cam[]                    = _("Cam");
static const u8 sCreditsText_Lvl3[]                    = _("Lvl3");
static const u8 sCreditsText_Rool[]                    = _("Rool");
static const u8 sCreditsText_Smalls[]                    = _("Smalls");
static const u8 sCreditsText_Pik[]                    = _("Pik");
static const u8 sCreditsText_SamTheSalmon[]                    = _("Sam the Salmon");
static const u8 sCreditsText_Nuuk[]                    = _("Nuuk");
static const u8 sCreditsText_Bencc[]                    = _("Bencc");
static const u8 sCreditsText_Scarlax[]                    = _("Scarlax");
static const u8 sCreditsText_Spheal[]                    = _("Spheal Team Six");
static const u8 sCreditsText_Christos[]                    = _("Christos");
static const u8 sCreditsText_PKMNTEEX[]                    = _("POKéMON Theta Emerald EX");
static const u8 sCreditsText_LCCoolJ95[]                    = _("LCCoolJ95");
static const u8 sCreditsText_PKMNWaningMoon[]                    = _("POKéMON Waning Moon");
static const u8 sCreditsText_Kobazco[]                    = _("Kobazco");
static const u8 sCreditsText_PKMNWasteland[]                    = _("POKéMON Wasteland");
static const u8 sCreditsText_z3bra[]                    = _("z3bra");
static const u8 sCreditsText_PKMNWiltingY[]                    = _("POKéMON Wilting Y");
static const u8 sCreditsText_PKMNXG[]                    = _("POKéMON XG");
static const u8 sCreditsText_StarsMmd[]                    = _("StarsMmd");
static const u8 sCreditsText_PKMNXGR[]                    = _("POKéMON XG Remix");
static const u8 sCreditsText_Cheeseboy100[]                    = _("Cheeseboy100");
static const u8 sCreditsText_PKMNYellowCramorant[]                    = _("POKéMON Yellow: Cramorant Edition");
static const u8 sCreditsText_CramODev[]                    = _("Cram-o-dev");
static const u8 sCreditsText_Kurausukun[]                    = _("Kurausukun");
static const u8 sCreditsText_ipatix[]                    = _("ipatix");
static const u8 sCreditsText_CreditsMusic[]                    = _("Custom Credits Music");
static const u8 sCreditsText_Arranged[]                    = _("Arranged by");
static const u8 sCreditsText_DarrenAng[]                    = _("Darren Ang");
static const u8 sCreditsText_MusicMike[]                    = _("MusicMike512");
static const u8 sCreditsText_Unk[]                    = _("Developer Unknown");
static const u8 sCreditsText_Request[]                    = _("If you believe you should be here,");
static const u8 sCreditsText_Request2[]                    = _("please, contact us.");
static const u8 sCreditsText_EveryoneHere[]                    = _("To everyone here with us now,");
static const u8 sCreditsText_EveryoneGotUs[]                    = _("and everyone who got us here.");
static const struct CreditsEntry sCreditsEntry_EmptyString                      = { 0, FALSE, sCreditsText_EmptyString};
static const struct CreditsEntry sCreditsEntry_PkmnEmeraldVersion               = { 7,  TRUE, sCreditsText_PkmnEmeraldVersion};
static const struct CreditsEntry sCreditsEntry_PkmnAEmeraldVersion               = { 7,  TRUE, sCreditsText_PkmnAEmeraldVersion};
static const struct CreditsEntry sCreditsEntry_Credits                          = {11,  TRUE, sCreditsText_Credits};
static const struct CreditsEntry sCreditsEntry_ExecutiveDirector                = { 8,  TRUE, sCreditsText_ExecutiveDirector};
static const struct CreditsEntry sCreditsEntry_Director                         = {12,  TRUE, sCreditsText_Director};
static const struct CreditsEntry sCreditsEntry_ArtDirector                      = {10,  TRUE, sCreditsText_ArtDirector};
static const struct CreditsEntry sCreditsEntry_BattleDirector                   = {10,  TRUE, sCreditsText_BattleDirector};
static const struct CreditsEntry sCreditsEntry_MainProgrammer                   = {10,  TRUE, sCreditsText_MainProgrammer};
static const struct CreditsEntry sCreditsEntry_BattleSystemPgrms                = { 8,  TRUE, sCreditsText_BattleSystemPgrms};
static const struct CreditsEntry sCreditsEntry_FieldSystemPgrms                 = { 7,  TRUE, sCreditsText_FieldSystemPgrms};
static const struct CreditsEntry sCreditsEntry_Programmers                      = {12,  TRUE, sCreditsText_Programmers};
static const struct CreditsEntry sCreditsEntry_MainGraphicDesigner              = { 7,  TRUE, sCreditsText_MainGraphicDesigner};
static const struct CreditsEntry sCreditsEntry_GraphicDesigners                 = { 9,  TRUE, sCreditsText_GraphicDesigners};
static const struct CreditsEntry sCreditsEntry_PkmnDesigners                    = {10,  TRUE, sCreditsText_PkmnDesigners};
static const struct CreditsEntry sCreditsEntry_MusicComposition                 = {13,  TRUE, sCreditsText_MusicComposition};
static const struct CreditsEntry sCreditsEntry_SoundEffectsAndPkmnVoices        = { 4,  TRUE, sCreditsText_SoundEffectsAndPkmnVoices};
static const struct CreditsEntry sCreditsEntry_GameDesigners                    = {11,  TRUE, sCreditsText_GameDesigners};
static const struct CreditsEntry sCreditsEntry_ScenarioPlot                     = {11,  TRUE, sCreditsText_ScenarioPlot};
static const struct CreditsEntry sCreditsEntry_Scenario                         = {13,  TRUE, sCreditsText_Scenario};
static const struct CreditsEntry sCreditsEntry_ScriptDesigners                  = {10,  TRUE, sCreditsText_ScriptDesigners};
static const struct CreditsEntry sCreditsEntry_MapDesigners                     = {11,  TRUE, sCreditsText_MapDesigners};
static const struct CreditsEntry sCreditsEntry_MapDataDesigners                 = { 9,  TRUE, sCreditsText_MapDataDesigners};
static const struct CreditsEntry sCreditsEntry_ParametricDesigners              = { 9,  TRUE, sCreditsText_ParametricDesigners};
static const struct CreditsEntry sCreditsEntry_PokedexText                      = {11,  TRUE, sCreditsText_PokedexText};
static const struct CreditsEntry sCreditsEntry_EnvAndToolPgrms                  = { 6,  TRUE, sCreditsText_EnvAndToolPgrms};
static const struct CreditsEntry sCreditsEntry_NCLProductTesting                = {11,  TRUE, sCreditsText_NCLProductTesting};
static const struct CreditsEntry sCreditsEntry_SpecialThanks                    = {10,  TRUE, sCreditsText_SpecialThanks};
static const struct CreditsEntry sCreditsEntry_Coordinators                     = {11,  TRUE, sCreditsText_Coordinators};
static const struct CreditsEntry sCreditsEntry_Producers                        = {11,  TRUE, sCreditsText_Producers};
static const struct CreditsEntry sCreditsEntry_ExecProducers                    = { 7,  TRUE, sCreditsText_ExecProducers};
static const struct CreditsEntry sCreditsEntry_InfoSupervisors                  = {10,  TRUE, sCreditsText_InfoSupervisors};
static const struct CreditsEntry sCreditsEntry_TaskManagers                     = { 8,  TRUE, sCreditsText_TaskManagers};
static const struct CreditsEntry sCreditsEntry_BrailleCodeCheck                 = {10,  TRUE, sCreditsText_BrailleCodeCheck};
static const struct CreditsEntry sCreditsEntry_WorldDirector                    = {10,  TRUE, sCreditsText_WorldDirector};
static const struct CreditsEntry sCreditsEntry_BattleFrontierData               = { 8,  TRUE, sCreditsText_BattleFrontierData};
static const struct CreditsEntry sCreditsEntry_SupportProgrammers               = {10,  TRUE, sCreditsText_SupportProgrammers};
static const struct CreditsEntry sCreditsEntry_Artwork                          = {12,  TRUE, sCreditsText_Artwork};
static const struct CreditsEntry sCreditsEntry_LeadProgrammer                   = {10,  TRUE, sCreditsText_LeadProgrammer};
static const struct CreditsEntry sCreditsEntry_LeadGraphicArtist                = { 9,  TRUE, sCreditsText_LeadGraphicArtist};
static const struct CreditsEntry sCreditsEntry_SatoshiTajiri                    = {11, FALSE, sCreditsText_SatoshiTajiri};
static const struct CreditsEntry sCreditsEntry_JunichiMasuda                    = {11, FALSE, sCreditsText_JunichiMasuda};
static const struct CreditsEntry sCreditsEntry_KenSugimori                      = {11, FALSE, sCreditsText_KenSugimori};
static const struct CreditsEntry sCreditsEntry_ShigekiMorimoto                  = {11, FALSE, sCreditsText_ShigekiMorimoto};
static const struct CreditsEntry sCreditsEntry_TetsuyaWatanabe                  = {11, FALSE, sCreditsText_TetsuyaWatanabe};
static const struct CreditsEntry sCreditsEntry_HisashiSogabe                    = {11, FALSE, sCreditsText_HisashiSogabe};
static const struct CreditsEntry sCreditsEntry_SosukeTamada                     = {11, FALSE, sCreditsText_SosukeTamada};
static const struct CreditsEntry sCreditsEntry_AkitoMori                        = {11, FALSE, sCreditsText_AkitoMori};
static const struct CreditsEntry sCreditsEntry_KeitaKagaya                      = {11, FALSE, sCreditsText_KeitaKagaya};
static const struct CreditsEntry sCreditsEntry_YoshinoriMatsuda                 = {11, FALSE, sCreditsText_YoshinoriMatsuda};
static const struct CreditsEntry sCreditsEntry_HiroyukiNakamura                 = {11, FALSE, sCreditsText_HiroyukiNakamura};
static const struct CreditsEntry sCreditsEntry_MasaoTaya                        = {11, FALSE, sCreditsText_MasaoTaya};
static const struct CreditsEntry sCreditsEntry_SatoshiNohara                    = {11, FALSE, sCreditsText_SatoshiNohara};
static const struct CreditsEntry sCreditsEntry_TomomichiOhta                    = {11, FALSE, sCreditsText_TomomichiOhta};
static const struct CreditsEntry sCreditsEntry_MiyukiIwasawa                    = {11, FALSE, sCreditsText_MiyukiIwasawa};
static const struct CreditsEntry sCreditsEntry_TakenoriOhta                     = {11, FALSE, sCreditsText_TakenoriOhta};
static const struct CreditsEntry sCreditsEntry_HironobuYoshida                  = {11, FALSE, sCreditsText_HironobuYoshida};
static const struct CreditsEntry sCreditsEntry_MotofumiFujiwara                 = {11, FALSE, sCreditsText_MotofumiFujiwara};
static const struct CreditsEntry sCreditsEntry_SatoshiOhta                      = {11, FALSE, sCreditsText_SatoshiOhta};
static const struct CreditsEntry sCreditsEntry_AsukaIwashita                    = {11, FALSE, sCreditsText_AsukaIwashita};
static const struct CreditsEntry sCreditsEntry_AimiTomita                       = {11, FALSE, sCreditsText_AimiTomita};
static const struct CreditsEntry sCreditsEntry_TakaoUnno                        = {11, FALSE, sCreditsText_TakaoUnno};
static const struct CreditsEntry sCreditsEntry_KanakoEo                         = {11, FALSE, sCreditsText_KanakoEo};
static const struct CreditsEntry sCreditsEntry_JunOkutani                       = {11, FALSE, sCreditsText_JunOkutani};
static const struct CreditsEntry sCreditsEntry_AtsukoNishida                    = {11, FALSE, sCreditsText_AtsukoNishida};
static const struct CreditsEntry sCreditsEntry_MuneoSaito                       = {11, FALSE, sCreditsText_MuneoSaito};
static const struct CreditsEntry sCreditsEntry_RenaYoshikawa                    = {11, FALSE, sCreditsText_RenaYoshikawa};
static const struct CreditsEntry sCreditsEntry_GoIchinose                       = {11, FALSE, sCreditsText_GoIchinose};
static const struct CreditsEntry sCreditsEntry_MorikazuAoki                     = {11, FALSE, sCreditsText_MorikazuAoki};
static const struct CreditsEntry sCreditsEntry_KojiNishino                      = {11, FALSE, sCreditsText_KojiNishino};
static const struct CreditsEntry sCreditsEntry_KenjiMatsushima                  = {11, FALSE, sCreditsText_KenjiMatsushima};
static const struct CreditsEntry sCreditsEntry_TetsujiOhta                      = {11, FALSE, sCreditsText_TetsujiOhta};
static const struct CreditsEntry sCreditsEntry_HitomiSato                       = {11, FALSE, sCreditsText_HitomiSato};
static const struct CreditsEntry sCreditsEntry_TakeshiKawachimaru               = {11, FALSE, sCreditsText_TakeshiKawachimaru};
static const struct CreditsEntry sCreditsEntry_TeruyukiShimoyamada              = {11, FALSE, sCreditsText_TeruyukiShimoyamada};
static const struct CreditsEntry sCreditsEntry_ShigeruOhmori                    = {11, FALSE, sCreditsText_ShigeruOhmori};
static const struct CreditsEntry sCreditsEntry_TadashiTakahashi                 = {11, FALSE, sCreditsText_TadashiTakahashi};
static const struct CreditsEntry sCreditsEntry_ToshinobuMatsumiya               = {11, FALSE, sCreditsText_ToshinobuMatsumiya};
static const struct CreditsEntry sCreditsEntry_AkihitoTomisawa                  = {11, FALSE, sCreditsText_AkihitoTomisawa};
static const struct CreditsEntry sCreditsEntry_HirokiEnomoto                    = {11, FALSE, sCreditsText_HirokiEnomoto};
static const struct CreditsEntry sCreditsEntry_KazuyukiTerada                   = {11, FALSE, sCreditsText_KazuyukiTerada};
static const struct CreditsEntry sCreditsEntry_YuriSakurai                      = {11, FALSE, sCreditsText_YuriSakurai};
static const struct CreditsEntry sCreditsEntry_HiromiSagawa                     = {11, FALSE, sCreditsText_HiromiSagawa};
static const struct CreditsEntry sCreditsEntry_KenjiTominaga                    = {11, FALSE, sCreditsText_KenjiTominaga};
static const struct CreditsEntry sCreditsEntry_YoshioTajiri                     = {11, FALSE, sCreditsText_YoshioTajiri};
static const struct CreditsEntry sCreditsEntry_TeikoSasaki                      = {11, FALSE, sCreditsText_TeikoSasaki};
static const struct CreditsEntry sCreditsEntry_SachikoHamano                    = {11, FALSE, sCreditsText_SachikoHamano};
static const struct CreditsEntry sCreditsEntry_ChieMatsumiya                    = {11, FALSE, sCreditsText_ChieMatsumiya};
static const struct CreditsEntry sCreditsEntry_AkikoShinozaki                   = {11, FALSE, sCreditsText_AkikoShinozaki};
static const struct CreditsEntry sCreditsEntry_AstukoFujii                      = {11, FALSE, sCreditsText_AstukoFujii};
static const struct CreditsEntry sCreditsEntry_NozomuSaito                      = {11, FALSE, sCreditsText_NozomuSaito};
static const struct CreditsEntry sCreditsEntry_KenkichiToyama                   = {11, FALSE, sCreditsText_KenkichiToyama};
static const struct CreditsEntry sCreditsEntry_SuguruNakatsui                   = {11, FALSE, sCreditsText_SuguruNakatsui};
static const struct CreditsEntry sCreditsEntry_YumiFunasaka                     = {11, FALSE, sCreditsText_YumiFunasaka};
static const struct CreditsEntry sCreditsEntry_NaokoYanase                      = {11, FALSE, sCreditsText_NaokoYanase};
static const struct CreditsEntry sCreditsEntry_NCLSuperMarioClub                = {11, FALSE, sCreditsText_NCLSuperMarioClub};
static const struct CreditsEntry sCreditsEntry_AtsushiTada                      = {11, FALSE, sCreditsText_AtsushiTada};
static const struct CreditsEntry sCreditsEntry_TakahiroOhnishi                  = {11, FALSE, sCreditsText_TakahiroOhnishi};
static const struct CreditsEntry sCreditsEntry_NorihideOkamura                  = {11, FALSE, sCreditsText_NorihideOkamura};
static const struct CreditsEntry sCreditsEntry_HiroNakamura                     = {11, FALSE, sCreditsText_HiroNakamura};
static const struct CreditsEntry sCreditsEntry_HiroyukiUesugi                   = {11, FALSE, sCreditsText_HiroyukiUesugi};
static const struct CreditsEntry sCreditsEntry_TerukiMurakawa                   = {11, FALSE, sCreditsText_TerukiMurakawa};
static const struct CreditsEntry sCreditsEntry_AkiraKinashi                     = {11, FALSE, sCreditsText_AkiraKinashi};
static const struct CreditsEntry sCreditsEntry_MichikoTakizawa                  = {11, FALSE, sCreditsText_MichikoTakizawa};
static const struct CreditsEntry sCreditsEntry_MakikoTakada                     = {11, FALSE, sCreditsText_MakikoTakada};
static const struct CreditsEntry sCreditsEntry_TakanaoKondo                     = {11, FALSE, sCreditsText_TakanaoKondo};
static const struct CreditsEntry sCreditsEntry_AiMashima                        = {11, FALSE, sCreditsText_AiMashima};
static const struct CreditsEntry sCreditsEntry_GakujiNomoto                     = {11, FALSE, sCreditsText_GakujiNomoto};
static const struct CreditsEntry sCreditsEntry_TakehiroIzushi                   = {11, FALSE, sCreditsText_TakehiroIzushi};
static const struct CreditsEntry sCreditsEntry_HitoshiYamagami                  = {11, FALSE, sCreditsText_HitoshiYamagami};
static const struct CreditsEntry sCreditsEntry_KyokoWatanabe                    = {11, FALSE, sCreditsText_KyokoWatanabe};
static const struct CreditsEntry sCreditsEntry_TakaoNakano                      = {11, FALSE, sCreditsText_TakaoNakano};
static const struct CreditsEntry sCreditsEntry_HiroyukiJinnai                   = {11, FALSE, sCreditsText_HiroyukiJinnai};
static const struct CreditsEntry sCreditsEntry_HiroakiTsuru                     = {11, FALSE, sCreditsText_HiroakiTsuru};
static const struct CreditsEntry sCreditsEntry_TsunekazIshihara                 = {11, FALSE, sCreditsText_TsunekazIshihara};
static const struct CreditsEntry sCreditsEntry_SatoruIwata                      = {11, FALSE, sCreditsText_SatoruIwata};
static const struct CreditsEntry sCreditsEntry_KazuyaSuyama                     = {11, FALSE, sCreditsText_KazuyaSuyama};
static const struct CreditsEntry sCreditsEntry_SatoshiMitsuhara                 = {11, FALSE, sCreditsText_SatoshiMitsuhara};
static const struct CreditsEntry sCreditsEntry_JapanBrailleLibrary              = { 9, FALSE, sCreditsText_JapanBrailleLibrary};
static const struct CreditsEntry sCreditsEntry_TomotakaKomura                   = {11, FALSE, sCreditsText_TomotakaKomura};
static const struct CreditsEntry sCreditsEntry_MikikoOhhashi                    = {11, FALSE, sCreditsText_MikikoOhhashi};
static const struct CreditsEntry sCreditsEntry_DaisukeHoshino                   = {11, FALSE, sCreditsText_DaisukeHoshino};
static const struct CreditsEntry sCreditsEntry_KenjiroIto                       = {11, FALSE, sCreditsText_KenjiroIto};
static const struct CreditsEntry sCreditsEntry_RuiKawaguchi                     = {11, FALSE, sCreditsText_RuiKawaguchi};
static const struct CreditsEntry sCreditsEntry_ShunsukeKohori                   = {11, FALSE, sCreditsText_ShunsukeKohori};
static const struct CreditsEntry sCreditsEntry_SachikoNakamichi                 = {11, FALSE, sCreditsText_SachikoNakamichi};
static const struct CreditsEntry sCreditsEntry_FujikoNomura                     = {11, FALSE, sCreditsText_FujikoNomura};
static const struct CreditsEntry sCreditsEntry_KazukiYoshihara                  = {11, FALSE, sCreditsText_KazukiYoshihara};
static const struct CreditsEntry sCreditsEntry_RetsujiNomoto                    = {11, FALSE, sCreditsText_RetsujiNomoto};
static const struct CreditsEntry sCreditsEntry_AzusaTajima                      = {11, FALSE, sCreditsText_AzusaTajima};
static const struct CreditsEntry sCreditsEntry_ShusakuEgami                     = {11, FALSE, sCreditsText_ShusakuEgami};
static const struct CreditsEntry sCreditsEntry_PackageAndManual                 = { 0,  TRUE, sCreditsText_PackageAndManual};
static const struct CreditsEntry sCreditsEntry_EnglishVersion                   = { 0,  TRUE, sCreditsText_EnglishVersion};
static const struct CreditsEntry sCreditsEntry_Translator                       = { 0,  TRUE, sCreditsText_Translator};
static const struct CreditsEntry sCreditsEntry_TextEditor                       = { 0,  TRUE, sCreditsText_TextEditor};
static const struct CreditsEntry sCreditsEntry_NCLCoordinator                   = { 0,  TRUE, sCreditsText_NCLCoordinator};
static const struct CreditsEntry sCreditsEntry_GraphicDesigner                  = { 0,  TRUE, sCreditsText_GraphicDesigner};
static const struct CreditsEntry sCreditsEntry_NOAProductTesting                = { 0,  TRUE, sCreditsText_NOAProductTesting};
static const struct CreditsEntry sCreditsEntry_HideyukiNakajima                 = { 0, FALSE, sCreditsText_HideyukiNakajima};
static const struct CreditsEntry sCreditsEntry_HidenoriSaeki                    = { 0, FALSE, sCreditsText_HidenoriSaeki};
static const struct CreditsEntry sCreditsEntry_YokoWatanabe                     = { 0, FALSE, sCreditsText_YokoWatanabe};
static const struct CreditsEntry sCreditsEntry_SakaeKimura                      = { 0, FALSE, sCreditsText_SakaeKimura};
static const struct CreditsEntry sCreditsEntry_ChiakiShinkai                    = { 0, FALSE, sCreditsText_ChiakiShinkai};
static const struct CreditsEntry sCreditsEntry_SethMcMahill                     = { 0, FALSE, sCreditsText_SethMcMahill};
static const struct CreditsEntry sCreditsEntry_NobOgasawara                     = { 0, FALSE, sCreditsText_NobOgasawara};
static const struct CreditsEntry sCreditsEntry_TeresaLillygren                  = { 0, FALSE, sCreditsText_TeresaLillygren};
static const struct CreditsEntry sCreditsEntry_KimikoNakamichi                  = { 0, FALSE, sCreditsText_KimikoNakamichi};
static const struct CreditsEntry sCreditsEntry_SouichiYamamoto                  = { 0, FALSE, sCreditsText_SouichiYamamoto};
static const struct CreditsEntry sCreditsEntry_YuichiroIto                      = { 0, FALSE, sCreditsText_YuichiroIto};
static const struct CreditsEntry sCreditsEntry_ThomasHertzog                    = { 0, FALSE, sCreditsText_ThomasHertzog};
static const struct CreditsEntry sCreditsEntry_MikaKurosawa                     = { 0, FALSE, sCreditsText_MikaKurosawa};
static const struct CreditsEntry sCreditsEntry_NationalFederationBlind          = { 0, FALSE, sCreditsText_NationalFederationBlind};
static const struct CreditsEntry sCreditsEntry_PatriciaAMaurer                  = { 0, FALSE, sCreditsText_PatriciaAMaurer};
static const struct CreditsEntry sCreditsEntry_EuropeanBlindUnion               = { 0, FALSE, sCreditsText_EuropeanBlindUnion};
static const struct CreditsEntry sCreditsEntry_AustralianBrailleAuthority       = { 0, FALSE, sCreditsText_AustralianBrailleAuthority};
static const struct CreditsEntry sCreditsEntry_RoyalNewZealandFederationBlind   = { 0, FALSE, sCreditsText_RoyalNewZealandFederationBlind};
static const struct CreditsEntry sCreditsEntry_MotoyasuTojima                   = { 0, FALSE, sCreditsText_MotoyasuTojima};
static const struct CreditsEntry sCreditsEntry_NicolaPrattBarlow                = { 0, FALSE, sCreditsText_NicolaPrattBarlow};
static const struct CreditsEntry sCreditsEntry_ShellieDow                       = { 0, FALSE, sCreditsText_ShellieDow};
static const struct CreditsEntry sCreditsEntry_ErikJohnson                      = { 0, FALSE, sCreditsText_ErikJohnson};
static const struct CreditsEntry sCreditsEntry_TPPDevs                          = { 0,  TRUE, sCreditsText_TPPDevs};
static const struct CreditsEntry sCreditsEntry_YugnatZero                       = { 11,  FALSE, sCreditsText_YugnatZero};
static const struct CreditsEntry sCreditsEntry_SolarisSect                      = { 11,  FALSE, sCreditsText_SolarisSect};
static const struct CreditsEntry sCreditsEntry_ShinkoNetCavy                      = { 11,  FALSE, sCreditsText_ShinkoNetCavy};
static const struct CreditsEntry sCreditsEntry_MyRattata                        = { 11,  FALSE, sCreditsText_MyRattata};
static const struct CreditsEntry sCreditsEntry_M4                               = { 11,  FALSE, sCreditsText_M4};
static const struct CreditsEntry sCreditsEntry_Krizste                          = { 11,  FALSE, sCreditsText_Krizste};
static const struct CreditsEntry sCreditsEntry_PhanceroDesign                   = { 0,  TRUE, sCreditsText_PhanceroDesign};
static const struct CreditsEntry sCreditsEntry_Warupua                          = { 11,  FALSE, sCreditsText_Warupua};
static const struct CreditsEntry sCreditsEntry_WithContributions                = { 0,  TRUE, sCreditsText_WithContributions};
static const struct CreditsEntry sCreditsEntry_WithContent                      = { 0,  TRUE, sCreditsText_WithContent};
static const struct CreditsEntry sCreditsEntry_Tustin2121                       = { 11,  FALSE, sCreditsText_Tustin2121};
static const struct CreditsEntry sCreditsEntry_MezmerKaiser                     = { 11,  FALSE, sCreditsText_MezmerKaiser};
static const struct CreditsEntry sCreditsEntry_PokeemeraldExpansion             = { 0,  TRUE, sCreditsText_PokeemeraldExpansion};
static const struct CreditsEntry sCreditsEntry_AugustinGDLV                     = { 11,  FALSE, sCreditsText_AugustinGDLV};
static const struct CreditsEntry sCreditsEntry_Alex                             = { 11,  FALSE, sCreditsText_Alex};
static const struct CreditsEntry sCreditsEntry_Bassoonian                       = { 11,  FALSE, sCreditsText_Bassoonian};
static const struct CreditsEntry sCreditsEntry_DizzyEggg                        = { 11,  FALSE, sCreditsText_DizzyEggg};
static const struct CreditsEntry sCreditsEntry_ghoulslash                       = { 11,  FALSE, sCreditsText_ghoulslash};
static const struct CreditsEntry sCreditsEntry_hedara90                         = { 11,  FALSE, sCreditsText_hedara90};
static const struct CreditsEntry sCreditsEntry_MartinGriffin                    = { 11,  FALSE, sCreditsText_MartinGriffin};
static const struct CreditsEntry sCreditsEntry_Pawkkie                          = { 11,  FALSE, sCreditsText_Pawkkie};
static const struct CreditsEntry sCreditsEntry_PhilippAUER                      = { 11,  FALSE, sCreditsText_PhilippAUER};
static const struct CreditsEntry sCreditsEntry_tertu                            = { 11,  FALSE, sCreditsText_tertu};
static const struct CreditsEntry sCreditsEntry_psf                              = { 11,  FALSE, sCreditsText_psf};
static const struct CreditsEntry sCreditsEntry_wiz1989                          = { 11,  FALSE, sCreditsText_wiz1989};
static const struct CreditsEntry sCreditsEntry_PCG                              = { 11,  FALSE, sCreditsText_PCG};
static const struct CreditsEntry sCreditsEntry_kittenchilly                     = { 11,  FALSE, sCreditsText_kittenchilly};
static const struct CreditsEntry sCreditsEntry_ExpoSeed                         = { 11,  FALSE, sCreditsText_ExpoSeed};
static const struct CreditsEntry sCreditsEntry_Linathan                         = { 11,  FALSE, sCreditsText_Linathan};
static const struct CreditsEntry sCreditsEntry_EduardoQuezada                   = { 11,  FALSE, sCreditsText_EduardoQuezada};
static const struct CreditsEntry sCreditsEntry_khbsd                            = { 11,  FALSE, sCreditsText_khbsd};
static const struct CreditsEntry sCreditsEntry_Cafe                             = { 11,  FALSE, sCreditsText_Cafe};
static const struct CreditsEntry sCreditsEntry_agsmgmaster64                    = { 11,  FALSE, sCreditsText_agsmgmaster64};
static const struct CreditsEntry sCreditsEntry_Ruby                             = { 11,  FALSE, sCreditsText_Ruby};
static const struct CreditsEntry sCreditsEntry_mudskipper13                     = { 11,  FALSE, sCreditsText_mudskipper13};
static const struct CreditsEntry sCreditsEntry_surskitty                        = { 11,  FALSE, sCreditsText_surskitty};
static const struct CreditsEntry sCreditsEntry_grintoul                         = { 11,  FALSE, sCreditsText_grintoul};
static const struct CreditsEntry sCreditsEntry_bassforte123                     = { 11,  FALSE, sCreditsText_bassforte123};
static const struct CreditsEntry sCreditsEntry_iriv24   = { 11,  FALSE, sCreditsText_iriv24};
static const struct CreditsEntry sCreditsEntry_Bivurnum   = { 11,  FALSE, sCreditsText_Bivurnum};
static const struct CreditsEntry sCreditsEntry_EmiliaDaelman   = { 11,  FALSE, sCreditsText_EmiliaDaelman};
static const struct CreditsEntry sCreditsEntry_RavePossum   = { 11,  FALSE, sCreditsText_RavePossum};
static const struct CreditsEntry sCreditsEntry_Zatsu   = { 11,  FALSE, sCreditsText_Zatsu};
static const struct CreditsEntry sCreditsEntry_poetahto   = { 11,  FALSE, sCreditsText_poetahto};
static const struct CreditsEntry sCreditsEntry_lordraindance2   = { 11,  FALSE, sCreditsText_lordraindance2};
static const struct CreditsEntry sCreditsEntry_PabloPena   = { 11,  FALSE, sCreditsText_PabloPena};
static const struct CreditsEntry sCreditsEntry_Phantonomy   = { 11,  FALSE, sCreditsText_Phantonomy};
static const struct CreditsEntry sCreditsEntry_EnricoDrango   = { 11,  FALSE, sCreditsText_EnricoDrango};
static const struct CreditsEntry sCreditsEntry_Pyredrid   = { 11,  FALSE, sCreditsText_Pyredrid};
static const struct CreditsEntry sCreditsEntry_mv   = { 11,  FALSE, sCreditsText_mv};
static const struct CreditsEntry sCreditsEntry_Avara   = { 11,  FALSE, sCreditsText_Avara};
static const struct CreditsEntry sCreditsEntry_Doesnty   = { 11,  FALSE, sCreditsText_Doesnty};
static const struct CreditsEntry sCreditsEntry_FosterProgramming   = { 11,  FALSE, sCreditsText_FosterProgramming};
static const struct CreditsEntry sCreditsEntry_Squeetz   = { 11,  FALSE, sCreditsText_Squeetz};
static const struct CreditsEntry sCreditsEntry_ghostyboyy97   = { 11,  FALSE, sCreditsText_ghostyboyy97};
static const struct CreditsEntry sCreditsEntry_Marky   = { 11,  FALSE, sCreditsText_Marky};
static const struct CreditsEntry sCreditsEntry_MandL27   = { 11,  FALSE, sCreditsText_MandL27};
static const struct CreditsEntry sCreditsEntry_cawtds   = { 11,  FALSE, sCreditsText_cawtds};
static const struct CreditsEntry sCreditsEntry_FrankDeBlasio   = { 11,  FALSE, sCreditsText_FrankDeBlasio};
static const struct CreditsEntry sCreditsEntry_leo60228   = { 11,  FALSE, sCreditsText_leo60228};
static const struct CreditsEntry sCreditsEntry_TeamAquasAssetRepo   = { 0,  TRUE, sCreditsText_TeamAquasAssetRepo};
static const struct CreditsEntry sCreditsEntry_Kasen   = { 11,  FALSE, sCreditsText_Kasen};
static const struct CreditsEntry sCreditsEntry_PurrfectDoodle   = { 11,  FALSE, sCreditsText_PurrfectDoodle};
static const struct CreditsEntry sCreditsEntry_Lisnovski   = { 11,  FALSE, sCreditsText_Lisnovski};
static const struct CreditsEntry sCreditsEntry_Fanof4869   = { 11,  FALSE, sCreditsText_Fanof4869};
static const struct CreditsEntry sCreditsEntry_hyooppa   = { 11,  FALSE, sCreditsText_hyooppa};
static const struct CreditsEntry sCreditsEntry_kwenio   = { 11,  FALSE, sCreditsText_kwenio};
static const struct CreditsEntry sCreditsEntry_Ringloom   = { 11,  FALSE, sCreditsText_Ringloom};
static const struct CreditsEntry sCreditsEntry_Lhea   = { 11,  FALSE, sCreditsText_Lhea};
static const struct CreditsEntry sCreditsEntry_nico   = { 11,  FALSE, sCreditsText_nico};
static const struct CreditsEntry sCreditsEntry_PKMNVega   = { 0,  TRUE, sCreditsText_PKMNVega};
static const struct CreditsEntry sCreditsEntry_Anon   = { 11,  FALSE, sCreditsText_Anon};
static const struct CreditsEntry sCreditsEntry_PKMNBlazedGlazed   = { 0,  TRUE, sCreditsText_PKMNBlazedGlazed};
static const struct CreditsEntry sCreditsEntry_Lucbui   = { 11,  FALSE, sCreditsText_Lucbui};
static const struct CreditsEntry sCreditsEntry_tudou   = { 11,  FALSE, sCreditsText_tudou};
static const struct CreditsEntry sCreditsEntry_PKMNBlazingEmerald   = { 0,  TRUE, sCreditsText_PKMNBlazingEmerald};
static const struct CreditsEntry sCreditsEntry_Strudelmuffin   = { 11,  FALSE, sCreditsText_Strudelmuffin};
static const struct CreditsEntry sCreditsEntry_wednesday   = { 11,  FALSE, sCreditsText_wednesday};
static const struct CreditsEntry sCreditsEntry_HarvestCraft   = { 0,  TRUE, sCreditsText_HarvestCraft};
static const struct CreditsEntry sCreditsEntry_RuFF   = { 11,  FALSE, sCreditsText_RuFF};
static const struct CreditsEntry sCreditsEntry_TouhoumonPuppetPlay18   = { 0,  TRUE, sCreditsText_TouhoumonPuppetPlay18};
static const struct CreditsEntry sCreditsEntry_HemoglobinA1c   = { 11,  FALSE, sCreditsText_HemoglobinA1c};
static const struct CreditsEntry sCreditsEntry_AichiyaSanae   = { 11,  FALSE, sCreditsText_AichiyaSanae};
static const struct CreditsEntry sCreditsEntry_TUMENECO   = { 11,  FALSE, sCreditsText_TUMENECO};
static const struct CreditsEntry sCreditsEntry_TPPBurningRed   = { 0,  TRUE, sCreditsText_TPPBurningRed};
static const struct CreditsEntry sCreditsEntry_MegamanOmega   = { 11,  FALSE, sCreditsText_MegamanOmega};
static const struct CreditsEntry sCreditsEntry_TWWSC   = { 0,  TRUE, sCreditsText_TWWSC};
static const struct CreditsEntry sCreditsEntry_Joexv   = { 11,  FALSE, sCreditsText_Joexv};
static const struct CreditsEntry sCreditsEntry_Pokesus   = { 0,  TRUE, sCreditsText_Pokesus};
static const struct CreditsEntry sCreditsEntry_susieqt   = { 11,  FALSE, sCreditsText_susieqt};
static const struct CreditsEntry sCreditsEntry_ZoomTen   = { 11,  FALSE, sCreditsText_ZoomTen};
static const struct CreditsEntry sCreditsEntry_Innersloth   = { 11,  FALSE, sCreditsText_Innersloth};
static const struct CreditsEntry sCreditsEntry_NobodyElse   = { 11,  FALSE, sCreditsText_NobodyElse};
static const struct CreditsEntry sCreditsEntry_TPPAnniCrys   = { 0,  TRUE, sCreditsText_TPPAnniCrys};
static const struct CreditsEntry sCreditsEntry_pioxys   = { 11,  FALSE, sCreditsText_pioxys};
static const struct CreditsEntry sCreditsEntry_Eraclito   = { 11,  FALSE, sCreditsText_Eraclito};
static const struct CreditsEntry sCreditsEntry_PKMNBW3   = { 0,  TRUE, sCreditsText_PKMNBW3};
static const struct CreditsEntry sCreditsEntry_AzureKeys   = { 11,  FALSE, sCreditsText_AzureKeys};
static const struct CreditsEntry sCreditsEntry_TPPCYell   = { 0,  TRUE, sCreditsText_TPPCYell};
static const struct CreditsEntry sCreditsEntry_PKMNPrism   = { 0,  TRUE, sCreditsText_PKMNPrism};
static const struct CreditsEntry sCreditsEntry_koolboyman   = { 11,  FALSE, sCreditsText_koolboyman};
static const struct CreditsEntry sCreditsEntry_RainbowDevs   = { 11,  FALSE, sCreditsText_RainbowDevs};
static const struct CreditsEntry sCreditsEntry_PKMNUltra   = { 0,  TRUE, sCreditsText_PKMNUltra};
static const struct CreditsEntry sCreditsEntry_PKMNRocketEdition   = { 0,  TRUE, sCreditsText_PKMNRocketEdition};
static const struct CreditsEntry sCreditsEntry_colonelsalt   = { 11,  FALSE, sCreditsText_colonelsalt};
static const struct CreditsEntry sCreditsEntry_strange_kid   = { 11,  FALSE, sCreditsText_strange_kid};
static const struct CreditsEntry sCreditsEntry_PKMNSnakewood   = { 0,  TRUE, sCreditsText_PKMNSnakewood};
static const struct CreditsEntry sCreditsEntry_TheCutlerine   = { 11,  FALSE, sCreditsText_TheCutlerine};
static const struct CreditsEntry sCreditsEntry_PKMNUnbound   = { 0,  TRUE, sCreditsText_PKMNUnbound};
static const struct CreditsEntry sCreditsEntry_Skeli   = { 11,  FALSE, sCreditsText_Skeli};
static const struct CreditsEntry sCreditsEntry_trietnio   = { 11,  FALSE, sCreditsText_trietnio};
static const struct CreditsEntry sCreditsEntry_Criminon   = { 11,  FALSE, sCreditsText_Criminon};
static const struct CreditsEntry sCreditsEntry_PascalvandenBos   = { 11,  FALSE, sCreditsText_PascalvandenBos};
static const struct CreditsEntry sCreditsEntry_PKMNTriHardEmerald   = { 0,  TRUE, sCreditsText_PKMNTriHardEmerald};
static const struct CreditsEntry sCreditsEntry_ToTH   = { 0,  TRUE, sCreditsText_ToTH};
static const struct CreditsEntry sCreditsEntry_PKMNVF   = { 0,  TRUE, sCreditsText_PKMNVF};
static const struct CreditsEntry sCreditsEntry_PKMNResolute   = { 0,  TRUE, sCreditsText_PKMNResolute};
static const struct CreditsEntry sCreditsEntry_PKMNMegaPower   = { 0,  TRUE, sCreditsText_PKMNMegaPower};
static const struct CreditsEntry sCreditsEntry_PKMNNameless   = { 0,  TRUE, sCreditsText_PKMNNameless};
static const struct CreditsEntry sCreditsEntry_Wind1158   = { 11,  FALSE, sCreditsText_Wind1158};
static const struct CreditsEntry sCreditsEntry_PKMNBronze   = { 0,  TRUE, sCreditsText_PKMNBronze};
static const struct CreditsEntry sCreditsEntry_Freako   = { 11,  FALSE, sCreditsText_Freako};
static const struct CreditsEntry sCreditsEntry_PKMNBrown   = { 0,  TRUE, sCreditsText_PKMNBrown};
static const struct CreditsEntry sCreditsEntry_PKMNDarkGraystone   = { 0,  TRUE, sCreditsText_PKMNDarkGraystone};
static const struct CreditsEntry sCreditsEntry_KEP   = { 0,  TRUE, sCreditsText_KEP};
static const struct CreditsEntry sCreditsEntry_PvK   = { 11,  FALSE, sCreditsText_PvK};
static const struct CreditsEntry sCreditsEntry_Albatross   = { 11,  FALSE, sCreditsText_Albatross};
static const struct CreditsEntry sCreditsEntry_RussellBriggs   = { 11,  FALSE, sCreditsText_RussellBriggs};
static const struct CreditsEntry sCreditsEntry_MementoMartha   = { 11,  FALSE, sCreditsText_MementoMartha};
static const struct CreditsEntry sCreditsEntry_Zeta_Null   = { 11,  FALSE, sCreditsText_Zeta_Null};
static const struct CreditsEntry sCreditsEntry_PKMNStar   = { 0,  TRUE, sCreditsText_PKMNStar};
static const struct CreditsEntry sCreditsEntry_Rusyaas   = { 11,  FALSE, sCreditsText_Rusyaas};
static const struct CreditsEntry sCreditsEntry_TPPAnniRed   = { 0,  TRUE, sCreditsText_TPPAnniRed};
static const struct CreditsEntry sCreditsEntry_TPPMetroSapph   = { 0,  TRUE, sCreditsText_TPPMetroSapph};
static const struct CreditsEntry sCreditsEntry_TPPMetroRub   = { 0,  TRUE, sCreditsText_TPPMetroRub};
static const struct CreditsEntry sCreditsEntry_PKMNBlazeBlack2   = { 0,  TRUE, sCreditsText_PKMNBlazeBlack2};
static const struct CreditsEntry sCreditsEntry_Drayano   = { 11,  FALSE, sCreditsText_Drayano};
static const struct CreditsEntry sCreditsEntry_PKMNStormSilver   = { 0,  TRUE, sCreditsText_PKMNStormSilver};
static const struct CreditsEntry sCreditsEntry_PKMNRenegadePlatinum   = { 0,  TRUE, sCreditsText_PKMNRenegadePlatinum};
static const struct CreditsEntry sCreditsEntry_PKMNVoltWhite   = { 0,  TRUE, sCreditsText_PKMNVoltWhite};
static const struct CreditsEntry sCreditsEntry_PKMNVoltWhite2R   = { 0,  TRUE, sCreditsText_PKMNVoltWhite2R};
static const struct CreditsEntry sCreditsEntry_AphexCubed   = { 11,  FALSE, sCreditsText_AphexCubed};
static const struct CreditsEntry sCreditsEntry_TPPCCrys   = { 0,  TRUE, sCreditsText_TPPCCrys};
static const struct CreditsEntry sCreditsEntry_SanquiRando   = { 0,  TRUE, sCreditsText_SanquiRando};
static const struct CreditsEntry sCreditsEntry_Sanqui   = { 11,  FALSE, sCreditsText_Sanqui};
static const struct CreditsEntry sCreditsEntry_PKMNFloraSky   = { 0,  TRUE, sCreditsText_PKMNFloraSky};
static const struct CreditsEntry sCreditsEntry_SKY   = { 11,  FALSE, sCreditsText_SKY};
static const struct CreditsEntry sCreditsEntry_TPPFCrys   = { 0,  TRUE, sCreditsText_TPPFCrys};
static const struct CreditsEntry sCreditsEntry_Legtendga   = { 11,  FALSE, sCreditsText_Legtendga};
static const struct CreditsEntry sCreditsEntry_PKMNGrandColo   = { 0,  TRUE, sCreditsText_PKMNGrandColo};
static const struct CreditsEntry sCreditsEntry_Kya   = { 11,  FALSE, sCreditsText_Kya};
static const struct CreditsEntry sCreditsEntry_GDO   = { 0,  TRUE, sCreditsText_GDO};
static const struct CreditsEntry sCreditsEntry_HypnosLullaby   = { 0,  TRUE, sCreditsText_HypnosLullaby};
static const struct CreditsEntry sCreditsEntry_7G06   = { 11,  FALSE, sCreditsText_7G06};
static const struct CreditsEntry sCreditsEntry_Moemon   = { 0,  TRUE, sCreditsText_Moemon};
static const struct CreditsEntry sCreditsEntry_Moetal   = { 11,  FALSE, sCreditsText_Moetal};
static const struct CreditsEntry sCreditsEntry_PKMNNavyBlue   = { 0,  TRUE, sCreditsText_PKMNNavyBlue};
static const struct CreditsEntry sCreditsEntry_Omonox   = { 11,  FALSE, sCreditsText_Omonox};
static const struct CreditsEntry sCreditsEntry_PKMNNESYellow   = { 0,  TRUE, sCreditsText_PKMNNESYellow};
static const struct CreditsEntry sCreditsEntry_Shenzen   = { 11,  FALSE, sCreditsText_Shenzen};
static const struct CreditsEntry sCreditsEntry_Lugia2009   = { 11,  FALSE, sCreditsText_Lugia2009};
static const struct CreditsEntry sCreditsEntry_PKMNPhotoSun   = { 0,  TRUE, sCreditsText_PKMNPhotoSun};
static const struct CreditsEntry sCreditsEntry_BuffelSaft   = { 11,  FALSE, sCreditsText_BuffelSaft};
static const struct CreditsEntry sCreditsEntry_PKMNPyrite   = { 0,  TRUE, sCreditsText_PKMNPyrite};
static const struct CreditsEntry sCreditsEntry_Crystal_   = { 11,  FALSE, sCreditsText_Crystal_};
static const struct CreditsEntry sCreditsEntry_PKMNVioPlus   = { 0,  TRUE, sCreditsText_PKMNVioPlus};
static const struct CreditsEntry sCreditsEntry_Inidar   = { 11,  FALSE, sCreditsText_Inidar};
static const struct CreditsEntry sCreditsEntry_PKMNRisingRuby   = { 0,  TRUE, sCreditsText_PKMNRisingRuby};
static const struct CreditsEntry sCreditsEntry_PKMNSW97R   = { 0,  TRUE, sCreditsText_PKMNSW97R};
static const struct CreditsEntry sCreditsEntry_SourApple   = { 11,  FALSE, sCreditsText_SourApple};
static const struct CreditsEntry sCreditsEntry_Cam   = { 11,  FALSE, sCreditsText_Cam};
static const struct CreditsEntry sCreditsEntry_Lvl3   = { 11,  FALSE, sCreditsText_Lvl3};
static const struct CreditsEntry sCreditsEntry_Rool   = { 11,  FALSE, sCreditsText_Rool};
static const struct CreditsEntry sCreditsEntry_Smalls   = { 11,  FALSE, sCreditsText_Smalls};
static const struct CreditsEntry sCreditsEntry_Pik   = { 11,  FALSE, sCreditsText_Pik};
static const struct CreditsEntry sCreditsEntry_SamTheSalmon   = { 11,  FALSE, sCreditsText_SamTheSalmon};
static const struct CreditsEntry sCreditsEntry_Nuuk   = { 11,  FALSE, sCreditsText_Nuuk};
static const struct CreditsEntry sCreditsEntry_Bencc   = { 11,  FALSE, sCreditsText_Bencc};
static const struct CreditsEntry sCreditsEntry_Scarlax   = { 11,  FALSE, sCreditsText_Scarlax};
static const struct CreditsEntry sCreditsEntry_Spheal   = { 0,  TRUE, sCreditsText_Spheal};
static const struct CreditsEntry sCreditsEntry_Christos   = { 11,  FALSE, sCreditsText_Christos};
static const struct CreditsEntry sCreditsEntry_PKMNTEEX   = { 0,  TRUE, sCreditsText_PKMNTEEX};
static const struct CreditsEntry sCreditsEntry_LCCoolJ95   = { 11,  FALSE, sCreditsText_LCCoolJ95};
static const struct CreditsEntry sCreditsEntry_PKMNWaningMoon   = { 0,  TRUE, sCreditsText_PKMNWaningMoon};
static const struct CreditsEntry sCreditsEntry_Kobazco   = { 11,  FALSE, sCreditsText_Kobazco};
static const struct CreditsEntry sCreditsEntry_PKMNWasteland   = { 0,  TRUE, sCreditsText_PKMNWasteland};
static const struct CreditsEntry sCreditsEntry_z3bra   = { 11,  FALSE, sCreditsText_z3bra};
static const struct CreditsEntry sCreditsEntry_PKMNWiltingY   = { 0,  TRUE, sCreditsText_PKMNWiltingY};
static const struct CreditsEntry sCreditsEntry_PKMNXG   = { 0,  TRUE, sCreditsText_PKMNXG};
static const struct CreditsEntry sCreditsEntry_StarsMmd   = { 11,  FALSE, sCreditsText_StarsMmd};
static const struct CreditsEntry sCreditsEntry_PKMNXGR   = { 0,  TRUE, sCreditsText_PKMNXGR};
static const struct CreditsEntry sCreditsEntry_Cheeseboy100   = { 11,  FALSE, sCreditsText_Cheeseboy100};
static const struct CreditsEntry sCreditsEntry_PKMNYellowCramorant   = { 0,  TRUE, sCreditsText_PKMNYellowCramorant};
static const struct CreditsEntry sCreditsEntry_CramODev   = { 11,  FALSE, sCreditsText_CramODev};
static const struct CreditsEntry sCreditsEntry_ipatix   = { 11,  FALSE, sCreditsText_ipatix};
static const struct CreditsEntry sCreditsEntry_CreditsMusic   = { 0,  TRUE, sCreditsText_CreditsMusic};
static const struct CreditsEntry sCreditsEntry_Arranged   = { 0,  TRUE, sCreditsText_Arranged};
static const struct CreditsEntry sCreditsEntry_DarrenAng   = { 11,  FALSE, sCreditsText_DarrenAng};
static const struct CreditsEntry sCreditsEntry_MusicMike   = { 11,  FALSE, sCreditsText_MusicMike};
static const struct CreditsEntry sCreditsEntry_Kurausukun   = { 11,  FALSE, sCreditsText_Kurausukun};
static const struct CreditsEntry sCreditsEntry_Unk   = { 11,  FALSE, sCreditsText_Unk};
static const struct CreditsEntry sCreditsEntry_Request   = { 0,  TRUE, sCreditsText_Request};
static const struct CreditsEntry sCreditsEntry_Request2   = { 11,  FALSE, sCreditsText_Request2};
static const struct CreditsEntry sCreditsEntry_EveryoneHere   = { 11,  FALSE, sCreditsText_EveryoneHere};
static const struct CreditsEntry sCreditsEntry_EveryoneGotUs   = { 11,  FALSE, sCreditsText_EveryoneGotUs};

#define _ &sCreditsEntry_EmptyString
static const struct CreditsEntry *const sCreditsEntryPointerTable[PAGE_COUNT][ENTRIES_PER_PAGE] =
{
    [PAGE_TITLE] = {
        _,
        &sCreditsEntry_PkmnEmeraldVersion,
        &sCreditsEntry_Credits,
        _,
        _
    },
    [PAGE_DIRECTOR] = {
        _,
        &sCreditsEntry_Director,
        &sCreditsEntry_ShigekiMorimoto,
        _,
        _
    },
    [PAGE_WORLD_DIRECTOR] = {
        &sCreditsEntry_WorldDirector,
        &sCreditsEntry_JunichiMasuda,
        _,
        &sCreditsEntry_ArtDirector,
        &sCreditsEntry_KenSugimori
    },
    [PAGE_LEAD_PROGRAMMER] = {
        &sCreditsEntry_LeadProgrammer,
        &sCreditsEntry_HisashiSogabe,
        &sCreditsEntry_LeadGraphicArtist,
        &sCreditsEntry_MotofumiFujiwara,
        _,
    },
    [PAGE_PROGRAMMERS_1] = {
        &sCreditsEntry_Programmers,
        &sCreditsEntry_HisashiSogabe,
        &sCreditsEntry_TomomichiOhta,
        &sCreditsEntry_NozomuSaito,
        _,
    },
    [PAGE_PROGRAMMERS_2] = {
        &sCreditsEntry_Programmers,
        &sCreditsEntry_AkitoMori,
        &sCreditsEntry_HiroyukiNakamura,
        &sCreditsEntry_MasaoTaya,
        _,
    },
    [PAGE_PROGRAMMERS_3] = {
        &sCreditsEntry_Programmers,
        &sCreditsEntry_SatoshiNohara,
        &sCreditsEntry_MiyukiIwasawa,
        &sCreditsEntry_YoshinoriMatsuda,
        &sCreditsEntry_KeitaKagaya,
    },
    [PAGE_PROGRAMMERS_4] = {
        &sCreditsEntry_Programmers,
        &sCreditsEntry_TetsuyaWatanabe,
        &sCreditsEntry_SosukeTamada,
        &sCreditsEntry_TakenoriOhta,
        _,
    },
    [PAGE_GRAPHIC_DESIGNERS_1] = {
        _,
        &sCreditsEntry_GraphicDesigners,
        &sCreditsEntry_MotofumiFujiwara,
        &sCreditsEntry_SatoshiOhta,
        _,
    },
    [PAGE_GRAPHIC_DESIGNERS_2] = {
        &sCreditsEntry_GraphicDesigners,
        &sCreditsEntry_KenkichiToyama,
        &sCreditsEntry_AsukaIwashita,
        &sCreditsEntry_TakaoUnno,
        _,
    },
    [PAGE_GRAPHIC_DESIGNERS_3] = {
        &sCreditsEntry_GraphicDesigners,
        &sCreditsEntry_KenSugimori,
        &sCreditsEntry_HironobuYoshida,
        &sCreditsEntry_AimiTomita,
        &sCreditsEntry_KanakoEo,
    },
    [PAGE_MUSIC_COMPOSITION] = {
        &sCreditsEntry_MusicComposition,
        &sCreditsEntry_GoIchinose,
        &sCreditsEntry_JunichiMasuda,
        &sCreditsEntry_MorikazuAoki,
        &sCreditsEntry_HitomiSato,
    },
    [PAGE_SOUND_EFFECTS] = {
        _,
        &sCreditsEntry_SoundEffectsAndPkmnVoices,
        &sCreditsEntry_GoIchinose,
        &sCreditsEntry_MorikazuAoki,
        _,
    },
    [PAGE_GAME_DESIGNERS_1] = {
        &sCreditsEntry_GameDesigners,
        &sCreditsEntry_ShigekiMorimoto,
        &sCreditsEntry_TeruyukiShimoyamada,
        &sCreditsEntry_TakeshiKawachimaru,
        &sCreditsEntry_AkihitoTomisawa,
    },
    [PAGE_GAME_DESIGNERS_2] = {
        &sCreditsEntry_GameDesigners,
        &sCreditsEntry_SuguruNakatsui,
        &sCreditsEntry_TetsujiOhta,
        &sCreditsEntry_HitomiSato,
        &sCreditsEntry_KenjiMatsushima,
    },
    [PAGE_GAME_DESIGNERS_3] = {
        &sCreditsEntry_GameDesigners,
        &sCreditsEntry_JunichiMasuda,
        &sCreditsEntry_KojiNishino,
        &sCreditsEntry_ShigeruOhmori,
        &sCreditsEntry_TadashiTakahashi,
    },
    [PAGE_SCENARIO_PLOT] = {
        &sCreditsEntry_ScenarioPlot,
        &sCreditsEntry_AkihitoTomisawa,
        &sCreditsEntry_JunichiMasuda,
        &sCreditsEntry_KojiNishino,
        _,
    },
    [PAGE_SCENARIO] = {
        &sCreditsEntry_Scenario,
        &sCreditsEntry_AkihitoTomisawa,
        &sCreditsEntry_HitomiSato,
        &sCreditsEntry_ToshinobuMatsumiya,
        _,
    },
    [PAGE_SCRIPT_DESIGNERS] = {
        &sCreditsEntry_ScriptDesigners,
        &sCreditsEntry_TomomichiOhta,
        &sCreditsEntry_SatoshiNohara,
        _,
        _,
    },
    [PAGE_MAP_DESIGNERS] = {
        &sCreditsEntry_MapDesigners,
        &sCreditsEntry_SuguruNakatsui,
        &sCreditsEntry_TeruyukiShimoyamada,
        &sCreditsEntry_ShigeruOhmori,
        &sCreditsEntry_TetsujiOhta,
    },
    [PAGE_BATTLE_FRONTIER_DATA] = {
        &sCreditsEntry_BattleFrontierData,
        &sCreditsEntry_TetsujiOhta,
        _,
        &sCreditsEntry_PokedexText,
        &sCreditsEntry_KenjiMatsushima
    },
    [PAGE_PARAMETRIC_DESIGNERS] = {
        &sCreditsEntry_ParametricDesigners,
        &sCreditsEntry_TeruyukiShimoyamada,
        &sCreditsEntry_ShigekiMorimoto,
        &sCreditsEntry_TetsujiOhta,
        &sCreditsEntry_KojiNishino,
    },
    [PAGE_ENVIRONMENT_AND_TOOL_PROGRAMS_1] = {
        &sCreditsEntry_EnvAndToolPgrms,
        &sCreditsEntry_HisashiSogabe,
        &sCreditsEntry_SosukeTamada,
        &sCreditsEntry_HiroyukiNakamura,
        &sCreditsEntry_AkitoMori,
    },
    [PAGE_PKMN_DESIGNERS_1] = {
        &sCreditsEntry_PkmnDesigners,
        &sCreditsEntry_KenSugimori,
        &sCreditsEntry_MotofumiFujiwara,
        &sCreditsEntry_ShigekiMorimoto,
        &sCreditsEntry_MuneoSaito
    },
    [PAGE_PKMN_DESIGNERS_2] = {
        &sCreditsEntry_PkmnDesigners,
        &sCreditsEntry_HironobuYoshida,
        &sCreditsEntry_SatoshiOhta,
        &sCreditsEntry_AsukaIwashita,
        &sCreditsEntry_RenaYoshikawa
    },
    [PAGE_PKMN_DESIGNERS_3] = {
        &sCreditsEntry_PkmnDesigners,
        &sCreditsEntry_TakaoUnno,
        &sCreditsEntry_KanakoEo,
        &sCreditsEntry_AimiTomita,
        &sCreditsEntry_JunOkutani
    },
    [PAGE_PKMN_DESIGNERS_4] = {
        &sCreditsEntry_PkmnDesigners,
        &sCreditsEntry_AtsukoNishida,
        &sCreditsEntry_SupportProgrammers,
        &sCreditsEntry_SatoshiMitsuhara,
        &sCreditsEntry_DaisukeHoshino
    },
    [PAGE_NCL_PRODUCT_TESTING] = {
        &sCreditsEntry_NCLProductTesting,
        &sCreditsEntry_NCLSuperMarioClub,
        _,
        &sCreditsEntry_PackageAndManual,
        &sCreditsEntry_KenSugimori
    },
    [PAGE_SPECIAL_THANKS_1] = {
        &sCreditsEntry_SpecialThanks,
        &sCreditsEntry_KenjiTominaga,
        &sCreditsEntry_HirokiEnomoto,
        &sCreditsEntry_NorihideOkamura,
        &sCreditsEntry_ShunsukeKohori
    },
    [PAGE_SPECIAL_THANKS_2] = {
        &sCreditsEntry_SpecialThanks,
        &sCreditsEntry_KazuyaSuyama,
        &sCreditsEntry_KenjiroIto,
        &sCreditsEntry_MichikoTakizawa,
        &sCreditsEntry_MakikoTakada,
    },
    [PAGE_SPECIAL_THANKS_3] = {
        &sCreditsEntry_SpecialThanks,
        &sCreditsEntry_MikikoOhhashi,
        &sCreditsEntry_TakanaoKondo,
        &sCreditsEntry_RuiKawaguchi,
        &sCreditsEntry_TakahiroOhnishi
    },
    [PAGE_INFORMATION_SUPERVISORS] = {
        &sCreditsEntry_InfoSupervisors,
        &sCreditsEntry_KazuyukiTerada,
        &sCreditsEntry_YuriSakurai,
        &sCreditsEntry_YumiFunasaka,
        &sCreditsEntry_NaokoYanase,
    },
    [PAGE_ARTWORK_1] = {
        &sCreditsEntry_Artwork,
        &sCreditsEntry_SachikoNakamichi,
        &sCreditsEntry_FujikoNomura,
        &sCreditsEntry_HideyukiNakajima,
        &sCreditsEntry_HidenoriSaeki
    },
    [PAGE_ARTWORK_2] = {
        &sCreditsEntry_Artwork,
        &sCreditsEntry_YokoWatanabe,
        &sCreditsEntry_SakaeKimura,
        &sCreditsEntry_ChiakiShinkai,
        _,
    },
    [PAGE_COORDINATORS] = {
        &sCreditsEntry_Coordinators,
        &sCreditsEntry_KazukiYoshihara,
        &sCreditsEntry_AkiraKinashi,
        &sCreditsEntry_RetsujiNomoto,
        _,
    },
    [PAGE_ENGLISH_VERSION] = {
        &sCreditsEntry_EnglishVersion,
        &sCreditsEntry_HiroNakamura,
        &sCreditsEntry_SethMcMahill,
        &sCreditsEntry_Translator,
        &sCreditsEntry_NobOgasawara
    },
    [PAGE_TEXT_EDITOR] = {
        &sCreditsEntry_TextEditor,
        &sCreditsEntry_TeresaLillygren,
        _,
        &sCreditsEntry_NCLCoordinator,
        &sCreditsEntry_KimikoNakamichi,
    },
    [PAGE_PROGRAMMERS_5] = {
        &sCreditsEntry_Programmers,
        &sCreditsEntry_TerukiMurakawa,
        &sCreditsEntry_SouichiYamamoto,
        &sCreditsEntry_YuichiroIto,
        &sCreditsEntry_AkiraKinashi,
    },
    [PAGE_ENVIRONMENT_AND_TOOL_PROGRAMS_2] = {
        &sCreditsEntry_EnvAndToolPgrms,
        &sCreditsEntry_TerukiMurakawa,
        &sCreditsEntry_SouichiYamamoto,
        &sCreditsEntry_KimikoNakamichi,
        _,
    },
    [PAGE_NOA_TESTING] = {
        &sCreditsEntry_NOAProductTesting,
        &sCreditsEntry_ThomasHertzog,
        &sCreditsEntry_ErikJohnson,
        &sCreditsEntry_MikaKurosawa,
        _,
    },
    [PAGE_BRAILLE_CODE_CHECK_1] = {
        &sCreditsEntry_GraphicDesigner,
        &sCreditsEntry_AkiraKinashi,
        &sCreditsEntry_BrailleCodeCheck,
        &sCreditsEntry_NationalFederationBlind,
        &sCreditsEntry_PatriciaAMaurer
    },
    [PAGE_BRAILLE_CODE_CHECK_2] = {
        &sCreditsEntry_BrailleCodeCheck,
        &sCreditsEntry_JapanBrailleLibrary,
        &sCreditsEntry_EuropeanBlindUnion,
        &sCreditsEntry_AustralianBrailleAuthority,
        &sCreditsEntry_RoyalNewZealandFederationBlind
    },
    [PAGE_SPECIAL_THANKS_5] = {
        &sCreditsEntry_SpecialThanks,
        &sCreditsEntry_HiroyukiUesugi,
        &sCreditsEntry_MotoyasuTojima,
        &sCreditsEntry_NicolaPrattBarlow,
        &sCreditsEntry_ShellieDow,
    },
    [PAGE_TASK_MANAGERS] = {
        _,
        &sCreditsEntry_TaskManagers,
        &sCreditsEntry_AzusaTajima,
        &sCreditsEntry_ShusakuEgami,
        _,
    },
    [PAGE_PRODUCERS] = {
        &sCreditsEntry_Producers,
        &sCreditsEntry_HiroyukiJinnai,
        &sCreditsEntry_HitoshiYamagami,
        &sCreditsEntry_GakujiNomoto,
        &sCreditsEntry_HiroakiTsuru,
    },
    [PAGE_EXECUTIVE_DIRECTOR] = {
        &sCreditsEntry_ExecutiveDirector,
        &sCreditsEntry_SatoshiTajiri,
        &sCreditsEntry_ExecProducers,
        &sCreditsEntry_SatoruIwata,
        &sCreditsEntry_TsunekazIshihara
    },
    [PAGE_ATITLE] = {
        _,
        &sCreditsEntry_PkmnAEmeraldVersion,
        &sCreditsEntry_Credits,
        _,
        _
    },
    [PAGE_CONTRIBUTIONS] = {
        &sCreditsEntry_TPPDevs,
        &sCreditsEntry_YugnatZero,
        &sCreditsEntry_SolarisSect,
        &sCreditsEntry_M4,
        &sCreditsEntry_Tustin2121
    },
    [PAGE_CONTRIBUTIONS2] = {
        &sCreditsEntry_TPPDevs,
        &sCreditsEntry_MyRattata,
        &sCreditsEntry_Krizste,
        _,
        _
    },
    [PAGE_CONTENT] = {
        &sCreditsEntry_WithContent,
        &sCreditsEntry_MezmerKaiser,
        &sCreditsEntry_Kurausukun, 
        &sCreditsEntry_ipatix, 
        &sCreditsEntry_ShinkoNetCavy
    },
    [PAGE_THISSONG] = {
        &sCreditsEntry_CreditsMusic,
        &sCreditsEntry_Arranged,
        &sCreditsEntry_DarrenAng,
        &sCreditsEntry_MusicMike,
        &sCreditsEntry_Tustin2121
    },
    [PAGE_EXPANSION1] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_AugustinGDLV,
        &sCreditsEntry_Bassoonian,
        &sCreditsEntry_DizzyEggg,
        &sCreditsEntry_ghoulslash 
    },
    [PAGE_EXPANSION2] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_hedara90,
        &sCreditsEntry_MartinGriffin,
        &sCreditsEntry_Pawkkie,
        &sCreditsEntry_PhilippAUER 
    },
    [PAGE_EXPANSION3] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_tertu,
        &sCreditsEntry_psf,
        &sCreditsEntry_wiz1989,
        &sCreditsEntry_PCG 
    },
    [PAGE_EXPANSION4] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_kittenchilly,
        &sCreditsEntry_ExpoSeed,
        &sCreditsEntry_Linathan,
        &sCreditsEntry_EduardoQuezada 
    },
    [PAGE_EXPANSION5] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_khbsd,
        &sCreditsEntry_Cafe,
        &sCreditsEntry_agsmgmaster64,
        &sCreditsEntry_Ruby 
    },
    [PAGE_EXPANSION6] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_mudskipper13,
        &sCreditsEntry_surskitty,
        &sCreditsEntry_grintoul,
        &sCreditsEntry_bassforte123 
    },
    [PAGE_EXPANSION7] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_iriv24,
        &sCreditsEntry_Bivurnum,
        &sCreditsEntry_EmiliaDaelman,
        &sCreditsEntry_RavePossum 
    },
    [PAGE_EXPANSION8] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_Zatsu,
        &sCreditsEntry_poetahto,
        &sCreditsEntry_lordraindance2,
        &sCreditsEntry_PabloPena 
    },
    [PAGE_EXPANSION9] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_Phantonomy,
        &sCreditsEntry_EnricoDrango,
        &sCreditsEntry_Pyredrid,
        &sCreditsEntry_mv 
    },
    [PAGE_EXPANSION10] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_Avara,
        &sCreditsEntry_Doesnty,
        &sCreditsEntry_FosterProgramming,
        &sCreditsEntry_Squeetz 
    },
    [PAGE_EXPANSION11] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_ghostyboyy97,
        &sCreditsEntry_Marky,
        &sCreditsEntry_MandL27,
        &sCreditsEntry_cawtds 
    },
    [PAGE_EXPANSION12] = {
        &sCreditsEntry_PokeemeraldExpansion,
        &sCreditsEntry_FrankDeBlasio,
        &sCreditsEntry_leo60228,
        _,
        _
    },
    [PAGE_AQUA1] = {
        &sCreditsEntry_TeamAquasAssetRepo,
        &sCreditsEntry_Kasen,
        &sCreditsEntry_PurrfectDoodle,
        &sCreditsEntry_Lisnovski,
        _
    },
    [PAGE_AQUA2] = {
        &sCreditsEntry_TeamAquasAssetRepo,
        &sCreditsEntry_hyooppa,
        &sCreditsEntry_kwenio,
        &sCreditsEntry_Ringloom,
        _ 
    },
    [PAGE_AQUA3] = {
        &sCreditsEntry_TeamAquasAssetRepo,
        &sCreditsEntry_nico,
        &sCreditsEntry_Lhea,
        &sCreditsEntry_Fanof4869,
        _

    },
    [PAGE_TPPHACKS1] = {
        &sCreditsEntry_TPPAnniCrys,
        &sCreditsEntry_TPPAnniRed,
        &sCreditsEntry_TPPBurningRed,
        &sCreditsEntry_TPPCCrys,
        &sCreditsEntry_TPPCYell
    },
    [PAGE_TPPHACKS2] = {
        &sCreditsEntry_TPPFCrys,
        &sCreditsEntry_TPPMetroSapph,
        &sCreditsEntry_ToTH,
        &sCreditsEntry_TPPMetroRub,
        &sCreditsEntry_PKMNTriHardEmerald 
    },
    [PAGE_HACKS1] = {
        &sCreditsEntry_PKMNBW3,
        &sCreditsEntry_AzureKeys,
        _,
        &sCreditsEntry_PKMNBlazeBlack2,
        &sCreditsEntry_Drayano 
    },
    [PAGE_HACKS2] = {
        &sCreditsEntry_PKMNBlazedGlazed,
        &sCreditsEntry_Lucbui,
        &sCreditsEntry_tudou,
        _,
        _ 
    },
    [PAGE_HACKS3] = {
        &sCreditsEntry_PKMNBlazingEmerald,
        &sCreditsEntry_Strudelmuffin,
        &sCreditsEntry_wednesday,
        &sCreditsEntry_PKMNBronze,
        &sCreditsEntry_Freako 
    },
    [PAGE_HACKS4] = {
        &sCreditsEntry_PKMNBrown,
        &sCreditsEntry_koolboyman,
        _,
        &sCreditsEntry_PKMNDarkGraystone,
        &sCreditsEntry_Freako 
    },
    [PAGE_HACKS5] = {
        &sCreditsEntry_SanquiRando,
        &sCreditsEntry_Sanqui,
        _,
        &sCreditsEntry_PKMNFloraSky,
        &sCreditsEntry_SKY 
    },
    [PAGE_HACKS6] = {
        &sCreditsEntry_PKMNGrandColo,
        &sCreditsEntry_Kya,
        _, 
        &sCreditsEntry_GDO,
        &sCreditsEntry_TheCutlerine

    },
    [PAGE_HACKS7] = {
        &sCreditsEntry_HarvestCraft,
        &sCreditsEntry_RuFF,
        _,
        &sCreditsEntry_HypnosLullaby,
        &sCreditsEntry_7G06
    },
    [PAGE_KEP1] = {
        &sCreditsEntry_KEP,
        &sCreditsEntry_PvK,
        &sCreditsEntry_Albatross,
        &sCreditsEntry_RussellBriggs,
        _
    },
    [PAGE_KEP2] = {
        &sCreditsEntry_KEP,
        &sCreditsEntry_MementoMartha,
        &sCreditsEntry_Zeta_Null,
        _,
        _
    },
    [PAGE_HACKS8] = {
        &sCreditsEntry_PKMNMegaPower,
        &sCreditsEntry_Wind1158,
        _,
        &sCreditsEntry_Moemon,
        &sCreditsEntry_Moetal 
    },
    [PAGE_HACKS9] = {
        &sCreditsEntry_PKMNNameless,
        &sCreditsEntry_Wind1158,
        _,
        &sCreditsEntry_PKMNNavyBlue,
        &sCreditsEntry_Omonox 
    },
    [PAGE_HACKS10] = {
        &sCreditsEntry_PKMNNESYellow,
        &sCreditsEntry_Shenzen,
        &sCreditsEntry_Lugia2009,
        &sCreditsEntry_PKMNPhotoSun,
        &sCreditsEntry_BuffelSaft 
    },
    [PAGE_SUS1] = {
        &sCreditsEntry_Pokesus,
        &sCreditsEntry_susieqt,
        &sCreditsEntry_ZoomTen,
        &sCreditsEntry_Innersloth,
        &sCreditsEntry_NobodyElse
    },
    [PAGE_HACKS11] = {
        &sCreditsEntry_PKMNPrism,
        &sCreditsEntry_koolboyman,
        &sCreditsEntry_RainbowDevs,
        &sCreditsEntry_PhanceroDesign,
        &sCreditsEntry_Warupua 
    },
    [PAGE_HACKS11A] = {
        &sCreditsEntry_PKMNPyrite,
        &sCreditsEntry_Crystal_,
        _,
        &sCreditsEntry_PKMNRenegadePlatinum,
        &sCreditsEntry_Drayano, 
    },
    [PAGE_HACKS12] = {
        &sCreditsEntry_PKMNResolute,
        &sCreditsEntry_Wind1158,
        _, 
        &sCreditsEntry_PKMNRisingRuby,
        &sCreditsEntry_Drayano
    },
    [PAGE_HACKS13] = {
        &sCreditsEntry_PKMNSnakewood,
        &sCreditsEntry_TheCutlerine,
        _,
        _,
        _ 
    },
    [PAGE_SW97R1] = {
        &sCreditsEntry_PKMNSW97R,
        &sCreditsEntry_SourApple,
        &sCreditsEntry_Cam,
        &sCreditsEntry_Lvl3,
        &sCreditsEntry_Rool 
    },
    [PAGE_SW97R2] = {
        &sCreditsEntry_PKMNSW97R,
        &sCreditsEntry_Smalls,
        &sCreditsEntry_Pik,
        &sCreditsEntry_SamTheSalmon,
        &sCreditsEntry_Nuuk 
    },
    [PAGE_SW97R3] = {
        &sCreditsEntry_PKMNSW97R,
        &sCreditsEntry_Bencc,
        &sCreditsEntry_Scarlax,
        &sCreditsEntry_Spheal,
        &sCreditsEntry_Christos
    },
    [PAGE_HACKS14] = {
        &sCreditsEntry_PKMNStar,
        &sCreditsEntry_Rusyaas,
        _,
        &sCreditsEntry_PKMNStormSilver,
        &sCreditsEntry_Drayano 
    },
    [PAGE_HACKS15] = {
        &sCreditsEntry_TWWSC,
        &sCreditsEntry_Joexv,
        _,
        &sCreditsEntry_PKMNTEEX,
        &sCreditsEntry_LCCoolJ95 
    },
    [PAGE_HACKS16] = {
        &sCreditsEntry_TouhoumonPuppetPlay18,
        &sCreditsEntry_HemoglobinA1c,
        &sCreditsEntry_AichiyaSanae,
        &sCreditsEntry_TUMENECO,
        _
    },
    [PAGE_HACKS17] = {
        &sCreditsEntry_PKMNUltra,
        &sCreditsEntry_Unk,
        _,
        _,
        _
    },
    [PAGE_HACKS18] = {
        &sCreditsEntry_PKMNUnbound,
        &sCreditsEntry_Skeli,
        &sCreditsEntry_trietnio,
        &sCreditsEntry_Criminon,
        &sCreditsEntry_PascalvandenBos 
    },
    [PAGE_HACKS19] = {
        &sCreditsEntry_PKMNVega,
        &sCreditsEntry_Anon,
        _,
        &sCreditsEntry_PKMNVF,
        &sCreditsEntry_Wind1158
    },
    [PAGE_HACKS20] = {
        &sCreditsEntry_PKMNVioPlus,
        &sCreditsEntry_Inidar,
        _,
        &sCreditsEntry_PKMNVoltWhite,
        &sCreditsEntry_Drayano
    },
    [PAGE_HACKS21] = {
        &sCreditsEntry_PKMNVoltWhite2R,
        &sCreditsEntry_AphexCubed,
        &sCreditsEntry_Drayano,
        &sCreditsEntry_PKMNWaningMoon,
        &sCreditsEntry_Kobazco
    },
    [PAGE_HACKS22] = {
        &sCreditsEntry_PKMNWasteland,
        &sCreditsEntry_z3bra,
        _,
        &sCreditsEntry_PKMNWiltingY,
        &sCreditsEntry_BuffelSaft 
    },
    [PAGE_HACKS23] = {
        &sCreditsEntry_PKMNXG,
        &sCreditsEntry_StarsMmd,
        &sCreditsEntry_PKMNXGR,
        &sCreditsEntry_Cheeseboy100,
        &sCreditsEntry_StarsMmd 
    },
    [PAGE_HACKS24] = {
        _,
        &sCreditsEntry_PKMNYellowCramorant,
        _,
        &sCreditsEntry_CramODev,
        _ 
    },
    [PAGE_REQUEST] = {
        &sCreditsEntry_Request,
        &sCreditsEntry_Request2,
        &sCreditsEntry_SpecialThanks,
        &sCreditsEntry_EveryoneHere,
        &sCreditsEntry_EveryoneGotUs,  
    },
};
#undef _
