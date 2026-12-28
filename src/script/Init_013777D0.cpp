// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC9B78 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101AC9B54");
extern u32 gLinkNone __asm__("g_7101AC9B18"), gLinkThka __asm__("g_7101AC9B1C"), gLinkComp __asm__("g_7101AC9B20"),
    gLinkTemp __asm__("g_7101AC9B24");
extern u32 gMessageActv __asm__("g_7101AC9B38"), gMessageXdel __asm__("g_7101AC9B40"),
    gMessageLact __asm__("g_7101AC9B44"), gMessageIctv __asm__("g_7101AC9B3C"), gMessageTact __asm__("g_7101AC9B48"),
    gMessageNone __asm__("g_7101AC9B34"), gMessageAcmp __asm__("g_7101AC9B4C"), gMessageIcmp __asm__("g_7101AC9B50");
extern u32 gStateNone __asm__("g_7101AC9B28"), gStateActv __asm__("g_7101AC9B2C"), gStateIctv __asm__("g_7101AC9B30");
extern TypeHashAndId g_7101AC9B64;
extern f32 g_7101AC9B5C, g_7101AC9B60;
extern Obj_7101AC9B78 g_7101AC9B78;  // 0x7101AC9B78
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_013777D0() {  // 0x71013777D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9B5C = 0.17453292f;  // 10 degrees
    g_7101AC9B60 = 0.0872664601f;  // 5 degrees
    g_7101AC9B64.Set(0x69D08E75);
    g_7101AC9B78 = Obj_7101AC9B78{"head_bind", 0, 9};
    DestroyAtExit(DestroyString_710097F080, &g_7101AC9B78);
}
