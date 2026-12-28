// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB1FC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern u64a4 gInvalid __asm__("g_71019DB1B8");
extern u32 gLinkNone __asm__("g_71019DB17C"), gLinkThka __asm__("g_71019DB180"), gLinkComp __asm__("g_71019DB184"),
    gLinkTemp __asm__("g_71019DB188");
extern u32 gStateNone __asm__("g_71019DB18C"), gStateActv __asm__("g_71019DB190"), gStateIctv __asm__("g_71019DB194");
extern u32 gMessageNone __asm__("g_71019DB198"), gMessageActv __asm__("g_71019DB19C"),
    gMessageIctv __asm__("g_71019DB1A0"), gMessageXdel __asm__("g_71019DB1A4"), gMessageLact __asm__("g_71019DB1A8"),
    gMessageTact __asm__("g_71019DB1AC"), gMessageAcmp __asm__("g_71019DB1B0"), gMessageIcmp __asm__("g_71019DB1B4");
extern TypeHashAndId g_71019DB1C0, g_71019DB1D4, g_71019DB1E8;
extern Obj_71019DB1FC g_71019DB1FC;  // 0x71019DB1FC

void Init_011FEBC0() {  // 0x71011FEBC0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019DB1C0.Set(0x269A4475);
    g_71019DB1D4.Set(0xF67BFF7F);
    g_71019DB1E8.Set(0x1844B328);
    __builtin_memcpy(&g_71019DB1FC, ((const u8*)&g_71019DB1D4), 20);
}
