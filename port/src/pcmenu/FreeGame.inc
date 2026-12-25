// The numbers "Free Roam" changes in the game's packages while they are read (FreeGame.cpp): package, offset, value of 4 bytes there, new value.
// Conditions of load units and scenes, ranks of dialogue lines, targets of connections. Every one stands in the room itself and, where the
// loader decides with it, a second time in the table at the start of the package (META).
{kJungle, 616547974, 0x43F98000, 0x46947600},  // fire 499 -> 19003
{kJungle, 616529083, 0x43FA8000, 0x46947400},  // ice 501 -> 19002
{kJungle, 616536209, 0x44638000, 0x46947200},  // thunder 910 -> 19001
{kPatch, 688561202, 0x43FA8000, 0x46947400},  // ice again: the patch package has its own copies and these win
{kPatch, 377743668, 0x44638000, 0x46947200},  // thunder
// Base camp: load conditions of the three handover scenes and of what is built in with a chip
{kPatch, 213059550, 0, 5},  // fire scene: camp state == 4 -> >= 0
{kPatch, 213059572, 4, 0},
{kPatch, 213065940, 6, 0},  // ice scene: camp state 6..7 -> 0..255
{kPatch, 213065968, 7, 255},
{kPatch, 213072258, 0, 5},  // thunder scene: camp state == 9 -> >= 0
{kPatch, 213072280, 9, 0},
{kPatch, 212883460, 4, 0},  // fire chip built in: camp state >= 4 -> >= 0
{kPatch, 212913004, 6, 0},  // ice chip built in: camp state >= 6 -> >= 0
{kPatch, 215588990, 0x6666D451, 0x39F1EE04},  // connection to the camp's end of the scene
{kPatch, 215588994, 0x4D4EBA46, 0x49E17A77},
{kPatch, 215588998, 0xEE9A2BA0, 0x718AA081},
{kPatch, 215589002, 0xDAF6D907, 0x1DD9CA6E},
{kPatch, 215589033, 0xDAD8703A, 0x39F1EE04},  // connection to the camp's end of the scene
{kPatch, 215589037, 0x4EF4E46E, 0x49E17A77},
{kPatch, 215589041, 0xA9D0F098, 0x718AA081},
{kPatch, 215589045, 0xB53468B2, 0x1DD9CA6E},
{kPatch, 215551833, 0x6666D451, 0x39F1EE04},  // connection to the camp's end of the scene
{kPatch, 215551837, 0x4D4EBA46, 0x49E17A77},
{kPatch, 215551841, 0xEE9A2BA0, 0x718AA081},
{kPatch, 215551845, 0xDAF6D907, 0x1DD9CA6E},
{kPatch, 215551919, 0xDAD8703A, 0x39F1EE04},  // connection to the camp's end of the scene
{kPatch, 215551923, 0x4EF4E46E, 0x49E17A77},
{kPatch, 215551927, 0xA9D0F098, 0x718AA081},
{kPatch, 215551931, 0xB53468B2, 0x1DD9CA6E},
// The same conditions in the table at the start: the loader decides with these
{kPatch, 465170, 0, 5},  // fire
{kPatch, 465192, 4, 0},  // fire
{kPatch, 465312, 6, 0},  // ice
{kPatch, 465340, 7, 255},  // ice
{kPatch, 465402, 0, 5},  // thunder
{kPatch, 465424, 9, 0},  // thunder
{kPatch, 464436, 4, 0},  // fire chip built in
{kPatch, 464604, 6, 0},  // ice chip built in
{kPatch, 212885332, 5, 0},  // ice belt key: trooper scene: camp state >= 5 -> 0
{kPatch, 212949012, 8, 0},  // flare pool key: trooper scene: camp state >= 8 -> 0
{kPatch, 213000144, 10, 0},  // spider ball: what it adds to the camp: camp state >= 10 -> 0
{kPatch, 213058496, 10, 0},  // great mine key: trooper scene: camp state >= 10 -> 0
{kPatch, 213078636, 6, 0},  // teleporter patches: build-in scene: camp state >= 6 -> 0
{kPatch, 213078664, 11, 255},  // teleporter patches: build-in scene: camp state <= 11 -> 255
{kPatch, 213083752, 10, 0},  // mech parts: build scene: camp state >= 10 -> 0
{kPatch, 213089848, 10, 0},  // mech parts: scene after it: camp state >= 10 -> 0
{kPatch, 464520, 5, 0},  // ice belt key: trooper scene: camp state >= 5 -> 0
{kPatch, 464740, 8, 0},  // flare pool key: trooper scene: camp state >= 8 -> 0
{kPatch, 464824, 10, 0},  // spider ball: what it adds to the camp: camp state >= 10 -> 0
{kPatch, 464908, 10, 0},  // great mine key: trooper scene: camp state >= 10 -> 0
{kPatch, 465512, 6, 0},  // teleporter patches: build-in scene: camp state >= 6 -> 0
{kPatch, 465540, 11, 255},  // teleporter patches: build-in scene: camp state <= 11 -> 255
{kPatch, 465820, 10, 0},  // mech parts: build scene: camp state >= 10 -> 0
{kPatch, 466128, 10, 0},  // mech parts: scene after it: camp state >= 10 -> 0
{kPatch, 212881068, 3, 0},  // volt forge key: what it adds to the camp: camp state >= 3 -> 0
{kPatch, 464352, 3, 0},  // volt forge key: what it adds to the camp: camp state >= 3 -> 0
{kPatch, 157873670, 0, 2},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, comparison
{kPatch, 157873674, 0x3DF26880, 0xE508ECAD},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 157873678, 0x471BF978, 0x4573008B},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 157873682, 0xC96F1F98, 0x3EEA72A7},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 157873686, 0x4B0DFB51, 0xD5E44225},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 157873692, 0, 2},  // ib_1010_loadingCrane ROOM: first version: flare pool key == 0 -> ice chip < 2, value
{kPatch, 551649, 0, 2},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, comparison
{kPatch, 551653, 0x3DF26880, 0xE508ECAD},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 551657, 0x471BF978, 0x4573008B},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 551661, 0xC96F1F98, 0x3EEA72A7},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 551665, 0x4B0DFB51, 0xD5E44225},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, variable
{kPatch, 551671, 0, 2},  // ib_1010_loadingCrane META: first version: flare pool key == 0 -> ice chip < 2, value
{kPatch, 157879350, 0, 5},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, comparison
{kPatch, 157879354, 0x3DF26880, 0xE508ECAD},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 157879358, 0x471BF978, 0x4573008B},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 157879362, 0xC96F1F98, 0x3EEA72A7},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 157879366, 0x4B0DFB51, 0xD5E44225},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 157879372, 1, 2},  // ib_1010_loadingCrane ROOM: later version: flare pool key == 1 -> ice chip >= 2, value
{kPatch, 551701, 0, 5},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, comparison
{kPatch, 551705, 0x3DF26880, 0xE508ECAD},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 551709, 0x471BF978, 0x4573008B},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 551713, 0xC96F1F98, 0x3EEA72A7},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 551717, 0x4B0DFB51, 0xD5E44225},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, variable
{kPatch, 551723, 1, 2},  // ib_1010_loadingCrane META: later version: flare pool key == 1 -> ice chip >= 2, value
{kPatch, 61767284, 0, 5},  // zone_solValley ROOM: Tokabi 1: Vi-O-La chip == 1 -> >= 0, comparison
{kPatch, 61767306, 1, 0},  // zone_solValley ROOM: Tokabi 1: Vi-O-La chip == 1 -> >= 0, value
{kPatch, 739394, 0, 5},  // zone_solValley META: Tokabi 1: Vi-O-La chip == 1 -> >= 0, comparison
{kPatch, 739416, 1, 0},  // zone_solValley META: Tokabi 1: Vi-O-La chip == 1 -> >= 0, value
{kPatch, 648728906, 0x01000000, 0x03000007},  // FSMC 6ad80393 (place of Tokabi): Vi-O-La chip == 0 -> place 1 all the same
{kPatch, 62366436, 0x15001E3B, 0x1503FFFF},  // encounter 20 (Tokabi 1): stage mask 0x1e3b -> every stage
{kPatch, 212948994, 0x5FD91DEA, 0xCC1D091A},  // fg_3040_baseCamp ROOM: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 212948998, 0x40CC2098, 0x4E61991C},  // fg_3040_baseCamp ROOM: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 212949002, 0xB6EFC89A, 0xAF6F6792},  // fg_3040_baseCamp ROOM: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 212949006, 0x1727FE28, 0x67DAFA51},  // fg_3040_baseCamp ROOM: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 212949012, 0, 1},  // fg_3040_baseCamp ROOM: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, value
{kPatch, 464722, 0x5FD91DEA, 0xCC1D091A},  // fg_3040_baseCamp META: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 464726, 0x40CC2098, 0x4E61991C},  // fg_3040_baseCamp META: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 464730, 0xB6EFC89A, 0xAF6F6792},  // fg_3040_baseCamp META: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 464734, 0x1727FE28, 0x67DAFA51},  // fg_3040_baseCamp META: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, variable
{kPatch, 464740, 0, 1},  // fg_3040_baseCamp META: flare pool key scene (Tokabi speaks): camp state -> ice belt key >= 1, value
{kPatch, 213083734, 0x5FD91DEA, 0x3DF26880},  // fg_3040_baseCamp ROOM: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 213083738, 0x40CC2098, 0x471BF978},  // fg_3040_baseCamp ROOM: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 213083742, 0xB6EFC89A, 0xC96F1F98},  // fg_3040_baseCamp ROOM: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 213083746, 0x1727FE28, 0x4B0DFB51},  // fg_3040_baseCamp ROOM: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 213083752, 0, 1},  // fg_3040_baseCamp ROOM: mech build scene (the squad speaks): camp state -> flare pool key >= 1, value
{kPatch, 465802, 0x5FD91DEA, 0x3DF26880},  // fg_3040_baseCamp META: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 465806, 0x40CC2098, 0x471BF978},  // fg_3040_baseCamp META: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 465810, 0xB6EFC89A, 0xC96F1F98},  // fg_3040_baseCamp META: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 465814, 0x1727FE28, 0x4B0DFB51},  // fg_3040_baseCamp META: mech build scene (the squad speaks): camp state -> flare pool key >= 1, variable
{kPatch, 465820, 0, 1},  // fg_3040_baseCamp META: mech build scene (the squad speaks): camp state -> flare pool key >= 1, value
{kPatch, 213089830, 0x5FD91DEA, 0x3DF26880},  // fg_3040_baseCamp ROOM: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 213089834, 0x40CC2098, 0x471BF978},  // fg_3040_baseCamp ROOM: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 213089838, 0xB6EFC89A, 0xC96F1F98},  // fg_3040_baseCamp ROOM: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 213089842, 0x1727FE28, 0x4B0DFB51},  // fg_3040_baseCamp ROOM: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 213089848, 0, 1},  // fg_3040_baseCamp ROOM: scene after the mech: camp state -> flare pool key >= 1, value
{kPatch, 466110, 0x5FD91DEA, 0x3DF26880},  // fg_3040_baseCamp META: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 466114, 0x40CC2098, 0x471BF978},  // fg_3040_baseCamp META: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 466118, 0xB6EFC89A, 0xC96F1F98},  // fg_3040_baseCamp META: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 466122, 0x1727FE28, 0x4B0DFB51},  // fg_3040_baseCamp META: scene after the mech: camp state -> flare pool key >= 1, variable
{kPatch, 466128, 0, 1},  // fg_3040_baseCamp META: scene after the mech: camp state -> flare pool key >= 1, value
{kPatch, 37850809, 0x6CB50AC4, 0xFE14D71E},  // ib_1030_snowfield ROOM: thunder chip -> marker, variable
{kPatch, 37850813, 0x4939F08B, 0x4558A46A},  // ib_1030_snowfield ROOM: thunder chip -> marker, variable
{kPatch, 37850817, 0xF9F81597, 0x0AAEC485},  // ib_1030_snowfield ROOM: thunder chip -> marker, variable
{kPatch, 37850821, 0x758947C3, 0xD988DA24},  // ib_1030_snowfield ROOM: thunder chip -> marker, variable
{kPatch, 780614, 0x6CB50AC4, 0xFE14D71E},  // ib_1030_snowfield META: thunder chip -> marker, variable
{kPatch, 780618, 0x4939F08B, 0x4558A46A},  // ib_1030_snowfield META: thunder chip -> marker, variable
{kPatch, 780622, 0xF9F81597, 0x0AAEC485},  // ib_1030_snowfield META: thunder chip -> marker, variable
{kPatch, 780626, 0x758947C3, 0xD988DA24},  // ib_1030_snowfield META: thunder chip -> marker, variable
{kPatch, 241122841, 0x6CB50AC4, 0xFE14D71E},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241122845, 0x4939F08B, 0x4558A46A},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241122849, 0xF9F81597, 0x0AAEC485},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241122853, 0x758947C3, 0xD988DA24},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 417730, 0x6CB50AC4, 0xFE14D71E},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417734, 0x4939F08B, 0x4558A46A},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417738, 0xF9F81597, 0x0AAEC485},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417742, 0x758947C3, 0xD988DA24},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 241123093, 0x6CB50AC4, 0xFE14D71E},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241123097, 0x4939F08B, 0x4558A46A},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241123101, 0xF9F81597, 0x0AAEC485},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 241123105, 0x758947C3, 0xD988DA24},  // ib_1040_facilityEntrance ROOM: thunder chip -> marker, variable
{kPatch, 417814, 0x6CB50AC4, 0xFE14D71E},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417818, 0x4939F08B, 0x4558A46A},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417822, 0xF9F81597, 0x0AAEC485},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 417826, 0x758947C3, 0xD988DA24},  // ib_1040_facilityEntrance META: thunder chip -> marker, variable
{kPatch, 41786912, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41786916, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41786920, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41786924, 0x758947C3, 0xD988DA24},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 773455, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773459, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773463, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773467, 0x758947C3, 0xD988DA24},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 41788584, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788588, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788592, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788596, 0x758947C3, 0xD988DA24},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 773511, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773515, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773519, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773523, 0x758947C3, 0xD988DA24},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 41788836, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788840, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788844, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 41788848, 0x758947C3, 0xD988DA24},  // ib_1050_lobby ROOM: thunder chip -> marker, variable
{kPatch, 773595, 0x6CB50AC4, 0xFE14D71E},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773599, 0x4939F08B, 0x4558A46A},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773603, 0xF9F81597, 0x0AAEC485},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 773607, 0x758947C3, 0xD988DA24},  // ib_1050_lobby META: thunder chip -> marker, variable
{kPatch, 35600822, 0x6CB50AC4, 0xFE14D71E},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35600826, 0x4939F08B, 0x4558A46A},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35600830, 0xF9F81597, 0x0AAEC485},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35600834, 0x758947C3, 0xD988DA24},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 786345, 0x6CB50AC4, 0xFE14D71E},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786349, 0x4939F08B, 0x4558A46A},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786353, 0xF9F81597, 0x0AAEC485},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786357, 0x758947C3, 0xD988DA24},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 35601074, 0x6CB50AC4, 0xFE14D71E},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35601078, 0x4939F08B, 0x4558A46A},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35601082, 0xF9F81597, 0x0AAEC485},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 35601086, 0x758947C3, 0xD988DA24},  // ib_1060_controlRoom ROOM: thunder chip -> marker, variable
{kPatch, 786429, 0x6CB50AC4, 0xFE14D71E},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786433, 0x4939F08B, 0x4558A46A},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786437, 0xF9F81597, 0x0AAEC485},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 786441, 0x758947C3, 0xD988DA24},  // ib_1060_controlRoom META: thunder chip -> marker, variable
{kPatch, 9219137, 0x6CB50AC4, 0xFE14D71E},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9219141, 0x4939F08B, 0x4558A46A},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9219145, 0xF9F81597, 0x0AAEC485},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9219149, 0x758947C3, 0xD988DA24},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 836648, 0x6CB50AC4, 0xFE14D71E},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836652, 0x4939F08B, 0x4558A46A},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836656, 0xF9F81597, 0x0AAEC485},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836660, 0x758947C3, 0xD988DA24},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 9220849, 0x6CB50AC4, 0xFE14D71E},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9220853, 0x4939F08B, 0x4558A46A},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9220857, 0xF9F81597, 0x0AAEC485},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 9220861, 0x758947C3, 0xD988DA24},  // ib_1070_junction ROOM: thunder chip -> marker, variable
{kPatch, 836732, 0x6CB50AC4, 0xFE14D71E},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836736, 0x4939F08B, 0x4558A46A},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836740, 0xF9F81597, 0x0AAEC485},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 836744, 0x758947C3, 0xD988DA24},  // ib_1070_junction META: thunder chip -> marker, variable
{kPatch, 248119525, 0x6CB50AC4, 0xFE14D71E},  // ib_2040_conduitTunnelToLobby ROOM: thunder chip -> marker, variable
{kPatch, 248119529, 0x4939F08B, 0x4558A46A},  // ib_2040_conduitTunnelToLobby ROOM: thunder chip -> marker, variable
{kPatch, 248119533, 0xF9F81597, 0x0AAEC485},  // ib_2040_conduitTunnelToLobby ROOM: thunder chip -> marker, variable
{kPatch, 248119537, 0x758947C3, 0xD988DA24},  // ib_2040_conduitTunnelToLobby ROOM: thunder chip -> marker, variable
{kPatch, 399402, 0x6CB50AC4, 0xFE14D71E},  // ib_2040_conduitTunnelToLobby META: thunder chip -> marker, variable
{kPatch, 399406, 0x4939F08B, 0x4558A46A},  // ib_2040_conduitTunnelToLobby META: thunder chip -> marker, variable
{kPatch, 399410, 0xF9F81597, 0x0AAEC485},  // ib_2040_conduitTunnelToLobby META: thunder chip -> marker, variable
{kPatch, 399414, 0x758947C3, 0xD988DA24},  // ib_2040_conduitTunnelToLobby META: thunder chip -> marker, variable
{kPatch, 1459771, 0x6CB50AC4, 0xFE14D71E},  // zone_iceBelt ROOM: thunder chip -> marker, variable
{kPatch, 1459775, 0x4939F08B, 0x4558A46A},  // zone_iceBelt ROOM: thunder chip -> marker, variable
{kPatch, 1459779, 0xF9F81597, 0x0AAEC485},  // zone_iceBelt ROOM: thunder chip -> marker, variable
{kPatch, 1459783, 0x758947C3, 0xD988DA24},  // zone_iceBelt ROOM: thunder chip -> marker, variable
{kPatch, 846906, 0x6CB50AC4, 0xFE14D71E},  // zone_iceBelt META: thunder chip -> marker, variable
{kPatch, 846910, 0x4939F08B, 0x4558A46A},  // zone_iceBelt META: thunder chip -> marker, variable
{kPatch, 846914, 0xF9F81597, 0x0AAEC485},  // zone_iceBelt META: thunder chip -> marker, variable
{kPatch, 846918, 0x758947C3, 0xD988DA24},  // zone_iceBelt META: thunder chip -> marker, variable
{kPatch, 121952767, 0, 5},  // vf_1425_collapsedCatwalk ROOM: part that comes with the thunder chip: flare pool key == 1 -> >= 0, comparison
{kPatch, 121952789, 1, 0},  // vf_1425_collapsedCatwalk ROOM: part that comes with the thunder chip: flare pool key == 1 -> >= 0, value
{kPatch, 620445, 0, 5},  // vf_1425_collapsedCatwalk META: part that comes with the thunder chip: flare pool key == 1 -> >= 0, comparison
{kPatch, 620467, 1, 0},  // vf_1425_collapsedCatwalk META: part that comes with the thunder chip: flare pool key == 1 -> >= 0, value
{kPatch, 32298781, 8, 13},  // fp_1030_scrapYard: late version leaves the fire chip to be taken: a71e0166 = 2 -> 1
{kPatch, 68860137, 0x54FCA8E7, 0xE36C315D},  // fp_1010_volcanoFloor ROOM: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 68860141, 0x4E3CA608, 0x4B427D59},  // fp_1010_volcanoFloor ROOM: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 68860145, 0x4F32BEA6, 0xFFE4A1AF},  // fp_1010_volcanoFloor ROOM: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 68860149, 0xE8BCACAF, 0x7D9D00ED},  // fp_1010_volcanoFloor ROOM: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 722325, 0x54FCA8E7, 0xE36C315D},  // fp_1010_volcanoFloor META: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 722329, 0x4E3CA608, 0x4B427D59},  // fp_1010_volcanoFloor META: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 722333, 0x4F32BEA6, 0xFFE4A1AF},  // fp_1010_volcanoFloor META: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
{kPatch, 722337, 0xE8BCACAF, 0x7D9D00ED},  // fp_1010_volcanoFloor META: raised pieces of the bridge: ice suit == 0 -> bridge done (FreeGame.cpp) == 0
