// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710189B3C4");
extern u32 gLinkNone __asm__("g_710189B388"), gLinkThka __asm__("g_710189B38C"), gLinkComp __asm__("g_710189B390"),
    gLinkTemp __asm__("g_710189B394");
extern u32 gStateNone __asm__("g_710189B398"), gStateActv __asm__("g_710189B39C"), gStateIctv __asm__("g_710189B3A0");
extern u32 gMessageNone __asm__("g_710189B3A4"), gMessageActv __asm__("g_710189B3A8"),
    gMessageIctv __asm__("g_710189B3AC"), gMessageXdel __asm__("g_710189B3B0"), gMessageLact __asm__("g_710189B3B4"),
    gMessageTact __asm__("g_710189B3B8"), gMessageAcmp __asm__("g_710189B3BC"), gMessageIcmp __asm__("g_710189B3C0");
extern TypeHashAndId g_710189B3CC, g_710189B3E0, g_710189B3F4;
extern u64a4 g_710189B408;
extern Guid g_710189B410;
extern u32 g_710189B420;

void Init_00EF96D0() {  // 0x7100EF96D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710189B3CC.Set(0xF1735348);
    g_710189B3E0.Set(0x8E3F9FA5);
    g_710189B3F4.Set(0x12D934F4);
    g_710189B408 = 0xFFFFFFFFFFFFFFFF;
    g_710189B410 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710189B420 = 0;
}
