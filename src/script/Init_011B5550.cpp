// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B97A8");
extern u32 gLinkNone __asm__("g_71019B976C"), gLinkThka __asm__("g_71019B9770"), gLinkComp __asm__("g_71019B9774"),
    gLinkTemp __asm__("g_71019B9778");
extern u32 gStateNone __asm__("g_71019B977C"), gStateActv __asm__("g_71019B9780"), gStateIctv __asm__("g_71019B9784");
extern u32 gMessageNone __asm__("g_71019B9788"), gMessageActv __asm__("g_71019B978C"),
    gMessageIctv __asm__("g_71019B9790"), gMessageXdel __asm__("g_71019B9794"), gMessageLact __asm__("g_71019B9798"),
    gMessageTact __asm__("g_71019B979C"), gMessageAcmp __asm__("g_71019B97A0"), gMessageIcmp __asm__("g_71019B97A4");
extern bool gRegistered __asm__("g_71019BB410");
extern TypeHashAndId g_71019B97B0, g_71019B97C4, g_71019B97D8;
extern u32 g_71019B97EC;
void Make_710061DC00(void*) __asm__("Fn_710061DC00");
void Layout_71007479D0(void*) __asm__("Fn_71007479D0");

// 0x71011B5550
void Init_011B5550() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019B97B0.Set(0xF1735348);
    g_71019B97C4.Set(0x8E3F9FA5);
    g_71019B97D8.Set(0x12D934F4);
    g_71019B97EC = 0;
    gRegistered = RegisterType(0x87260A27, Make_710061DC00, Layout_71007479D0);  // hot
}
