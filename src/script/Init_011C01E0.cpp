// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD920");
extern u32 gLinkNone __asm__("g_71019BD8E4"), gLinkThka __asm__("g_71019BD8E8"), gLinkComp __asm__("g_71019BD8EC"),
    gLinkTemp __asm__("g_71019BD8F0");
extern u32 gStateNone __asm__("g_71019BD8F4"), gStateActv __asm__("g_71019BD8F8"), gStateIctv __asm__("g_71019BD8FC");
extern u32 gMessageNone __asm__("g_71019BD900"), gMessageActv __asm__("g_71019BD904"),
    gMessageIctv __asm__("g_71019BD908"), gMessageXdel __asm__("g_71019BD90C"), gMessageLact __asm__("g_71019BD910"),
    gMessageTact __asm__("g_71019BD914"), gMessageAcmp __asm__("g_71019BD918"), gMessageIcmp __asm__("g_71019BD91C");
extern bool gRegistered __asm__("g_71019BD964");
extern TypeHashAndId g_71019BD928, g_71019BD93C, g_71019BD950;
void Make_71011BF700(void*) __asm__("Fn_71011BF700");
void Layout_71011BF7A0(void*) __asm__("Fn_71011BF7A0");

// 0x71011C01E0
void Init_011C01E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD928.Set(0xF1735348);
    g_71019BD93C.Set(0x8E3F9FA5);
    g_71019BD950.Set(0x12D934F4);
    gRegistered = RegisterType(0xDB7C5A5E, Make_71011BF700, Layout_71011BF7A0);  // hot
}
