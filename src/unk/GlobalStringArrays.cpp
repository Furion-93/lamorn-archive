// Exit-time destructors of global String tables (registered with atexit by their static
// initialisers, which are not decompiled yet). Names are guesses.
#include "unk/GlobalStrings.h"

extern String gStrings_7101830E78[16];  // 0x7101830E78
extern String gStrings_7101830CC0[15];  // 0x7101830CC0
extern String gStrings_7101830AD0[12];  // 0x7101830AD0
extern String gStrings_71018304E0[13];  // 0x71018304E0

struct StringPair {
    String first;
    String second;
    u64 unk30;
};
extern StringPair gStringPairs[8] __asm__("gStringPairs_710182F5B0");  // 0x710182F5B0

extern ENGINE_API String gStringsGot[10];  // address in the GOT at 0x71018231D0
// an inline variable in the original (one exit-time destructor per source file that uses it): weak
extern String gStrings_7101831378[11] __attribute__((weak));  // 0x7101831378
extern String gStrings_71018309F0[9] __attribute__((weak));  // 0x71018309F0

void DestroyStrings_7101830E78();     // 0x7100D8EDA0
void DestroyStrings_7101830CC0();     // 0x7100D8CDF0
void DestroyStrings_7101830AD0();     // 0x7100D89CD0
void DestroyStrings_71018304E0();     // 0x7100D6A7D0
void DestroyStringPairs_7101() __asm__("_Z29DestroyStringPairs_710182F5B0v");  // 0x7100D5E570
void DestroyStringsGot();          // 0x7100D6B4D0
void DestroyStrings_7101831378();  // 0x7100D951F0 (0x7100D96790 is the same code)
void DestroyStrings_71018309F0();  // 0x7100D882B0 (0x7100D96CE0, 0x7100D98810 are the same code)

// 0x7100D8EDA0
void DestroyStrings_7101830E78() {
    DestroyStrings(gStrings_7101830E78);
}

// 0x7100D8CDF0
void DestroyStrings_7101830CC0() {
    DestroyStrings(gStrings_7101830CC0);
}

// 0x7100D89CD0
void DestroyStrings_7101830AD0() {
    DestroyStrings(gStrings_7101830AD0);
}

// 0x7100D6A7D0
void DestroyStrings_71018304E0() {
    DestroyStrings(gStrings_71018304E0);
}

// 0x7100D5E570
void DestroyStringPairs_7101() {
#pragma clang loop unroll(full)
    for (s32 i = 7; i >= 0; i--) {
        ReleaseStringInline(gStringPairs[i].second);
        ReleaseStringInline(gStringPairs[i].first);
    }
}

// 0x7100D6B4D0
void DestroyStringsGot() {
    DestroyStrings(gStringsGot);
}

// 0x7100D951F0
void DestroyStrings_7101831378() {
    DestroyStrings(gStrings_7101831378);
}

// 0x7100D882B0
void DestroyStrings_71018309F0() {
    DestroyStrings(gStrings_71018309F0);
}

// ---- more tables (several are inline globals: one destructor per source file that uses them)
extern ENGINE_API String gStringsGot_7101823020[2];  // address in the GOT at 0x7101823020
extern ENGINE_API String gStringsGot_7101823128[6];  // address in the GOT at 0x7101823128
extern ENGINE_API String gStringsGot_7101822FE8[3];  // address in the GOT at 0x7101822FE8
extern ENGINE_API String gStringsGot_7101823060[4];  // address in the GOT at 0x7101823060
extern ENGINE_API String gStringsGot_7101823038[7];  // address in the GOT at 0x7101823038
extern ENGINE_API String gStringsGot_7101823078[5];  // address in the GOT at 0x7101823078
extern String gStrings_7101830998[2] __attribute__((weak));  // 0x7101830998
extern String gStrings_7101830948[3] __attribute__((weak));  // 0x7101830948
extern String gStrings_7101830898[7] __attribute__((weak));  // 0x7101830898
extern String gStrings_7101830830[4] __attribute__((weak));  // 0x7101830830
extern String gStrings_7101830718[5] __attribute__((weak));  // 0x7101830718
extern String gStrings_7101830BF8[8];  // 0x7101830BF8
extern String gStrings_7101830798[6] __attribute__((weak));  // 0x7101830798

void DestroyStringsGot_7101823020();  // 0x7100D6A230
void DestroyStringsGot_7101823128();  // 0x7100D6A3B0
void DestroyStringsGot_7101822FE8();  // 0x7100D6A660
void DestroyStringsGot_7101823060();  // 0x7100D6AD90
void DestroyStringsGot_7101823038();  // 0x7100D6AF70
void DestroyStringsGot_7101823078();  // 0x7100D6B290
void DestroyStrings_7101830998();  // 0x7100D87820 (same code: 0x7100D88BC0, 0x7100D89090, 0x7100D8A700, 0x7100D8AB70, 0x7100D8B190, 0x7100D8E610, 0x7100D8EC20, 0x7100D8F9F0, 0x7100D8FE40, 0x7100D90430, 0x7100D906A0, 0x7100D908B0, 0x7100D911F0, 0x7100D91700, 0x7100D91CD0, 0x7100D921F0, 0x7100D929F0, 0x7100D92E30, 0x7100D930E0, 0x7100D934B0, 0x7100D93B20, 0x7100D941C0, 0x7100D94A00, 0x7100D97BA0, 0x7100D981A0, 0x7100D99310)
void DestroyStrings_7101830948();  // 0x7100D880C0 (same code: 0x7100D89AE0, 0x7100D8E790, 0x7100D95740, 0x7100D97D20)
void DestroyStrings_7101830898();  // 0x7100D89210 (same code: 0x7100D92370, 0x7100D970D0)
void DestroyStrings_7101830830();  // 0x7100D8AC70 (same code: 0x7100D8FFC0, 0x7100D947A0, 0x7100D958B0)
void DestroyStrings_7101830718();  // 0x7100D8B310 (same code: 0x7100D8C2F0)
void DestroyStrings_7101830BF8();  // 0x7100D8C9E0
void DestroyStrings_7101830798();  // 0x7100D93CA0

// 0x7100D6A230
void DestroyStringsGot_7101823020() {
    DestroyStrings(gStringsGot_7101823020);
}

// 0x7100D6A3B0
void DestroyStringsGot_7101823128() {
    DestroyStrings(gStringsGot_7101823128);
}

// 0x7100D6A660
void DestroyStringsGot_7101822FE8() {
    DestroyStrings(gStringsGot_7101822FE8);
}

// 0x7100D6AD90
void DestroyStringsGot_7101823060() {
    DestroyStrings(gStringsGot_7101823060);
}

// 0x7100D6AF70
void DestroyStringsGot_7101823038() {
    DestroyStrings(gStringsGot_7101823038);
}

// 0x7100D6B290
void DestroyStringsGot_7101823078() {
    DestroyStrings(gStringsGot_7101823078);
}

// 0x7100D87820
void DestroyStrings_7101830998() {
    DestroyStrings(gStrings_7101830998);
}

// 0x7100D880C0
void DestroyStrings_7101830948() {
    DestroyStrings(gStrings_7101830948);
}

// 0x7100D89210
void DestroyStrings_7101830898() {
    DestroyStrings(gStrings_7101830898);
}

// 0x7100D8AC70
void DestroyStrings_7101830830() {
    DestroyStrings(gStrings_7101830830);
}

// 0x7100D8B310
void DestroyStrings_7101830718() {
    DestroyStrings(gStrings_7101830718);
}

// 0x7100D8C9E0
void DestroyStrings_7101830BF8() {
    DestroyStrings(gStrings_7101830BF8);
}

// 0x7100D93CA0
void DestroyStrings_7101830798() {
    DestroyStrings(gStrings_7101830798);
}

// a single String (an inline global)
extern String gString_71018309D0 __attribute__((weak));  // 0x71018309D0
void DestroyString_71018309D0();  // 0x7100D87920 (32 exact copies)

// 0x7100D87920
void DestroyString_71018309D0() {
    ReleaseStringInline(gString_71018309D0);
}
