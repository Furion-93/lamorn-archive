// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B96A0");
extern u32 gLinkNone __asm__("g_71019B9664"), gLinkThka __asm__("g_71019B9668"), gLinkComp __asm__("g_71019B966C"),
    gLinkTemp __asm__("g_71019B9670");
extern u32 gStateNone __asm__("g_71019B9674"), gStateActv __asm__("g_71019B9678"), gStateIctv __asm__("g_71019B967C");
extern u32 gMessageNone __asm__("g_71019B9680"), gMessageActv __asm__("g_71019B9684"),
    gMessageIctv __asm__("g_71019B9688"), gMessageXdel __asm__("g_71019B968C"), gMessageLact __asm__("g_71019B9690"),
    gMessageTact __asm__("g_71019B9694"), gMessageAcmp __asm__("g_71019B9698"), gMessageIcmp __asm__("g_71019B969C");
extern bool gRegistered __asm__("g_71019B96E4");
extern TypeHashAndId g_71019B96A8, g_71019B96BC, g_71019B96D0;
void Make_71011B3E30(void*) __asm__("Fn_71011B3E30");
void Layout_71011B3ED0(void*) __asm__("Fn_71011B3ED0");

// 0x71011B4790
void Init_011B4790() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019B96A8.Set(0xF1735348);
    g_71019B96BC.Set(0x8E3F9FA5);
    g_71019B96D0.Set(0x12D934F4);
    gRegistered = RegisterType(0xB3020202, Make_71011B3E30, Layout_71011B3ED0);  // hot
}
