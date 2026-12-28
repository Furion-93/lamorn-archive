// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB4D4");
extern u32 gLinkNone __asm__("g_71019BB498"), gLinkThka __asm__("g_71019BB49C"), gLinkComp __asm__("g_71019BB4A0"),
    gLinkTemp __asm__("g_71019BB4A4");
extern u32 gStateNone __asm__("g_71019BB4A8"), gStateActv __asm__("g_71019BB4AC"), gStateIctv __asm__("g_71019BB4B0");
extern u32 gMessageNone __asm__("g_71019BB4B4"), gMessageActv __asm__("g_71019BB4B8"),
    gMessageIctv __asm__("g_71019BB4BC"), gMessageXdel __asm__("g_71019BB4C0"), gMessageLact __asm__("g_71019BB4C4"),
    gMessageTact __asm__("g_71019BB4C8"), gMessageAcmp __asm__("g_71019BB4CC"), gMessageIcmp __asm__("g_71019BB4D0");
extern bool gRegistered __asm__("g_71019BB518");
extern TypeHashAndId g_71019BB4DC, g_71019BB4F0, g_71019BB504;
void Make_7100C986A0(void*) __asm__("Fn_7100C986A0");
void Layout_7100C987C0(void*) __asm__("fn_7100C987C0");

// 0x71011B64F0
void Init_011B64F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB4DC.Set(0xF1735348);
    g_71019BB4F0.Set(0x8E3F9FA5);
    g_71019BB504.Set(0x12D934F4);
    gRegistered = RegisterType(0x9F5A596F, Make_7100C986A0, Layout_7100C987C0);  // hot
}
