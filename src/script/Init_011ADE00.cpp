// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B3E18"), gLinkThka __asm__("g_71019B3E1C"), gLinkComp __asm__("g_71019B3E20"),
    gLinkTemp __asm__("g_71019B3E24");
extern u32 gStateNone __asm__("g_71019B3E28"), gStateActv __asm__("g_71019B3E2C"), gStateIctv __asm__("g_71019B3E30");
extern u32 gMessageNone __asm__("g_71019B3E34"), gMessageActv __asm__("g_71019B3E38"),
    gMessageIctv __asm__("g_71019B3E3C"), gMessageXdel __asm__("g_71019B3E40"), gMessageLact __asm__("g_71019B3E44"),
    gMessageTact __asm__("g_71019B3E48"), gMessageAcmp __asm__("g_71019B3E4C"), gMessageIcmp __asm__("g_71019B3E50");
extern bool gRegistered __asm__("g_71019B3E54");
void Make_71011AD510(void*) __asm__("Fn_71011AD510");
void Layout_71011AD5B0(void*) __asm__("Fn_71011AD5B0");

// 0x71011ADE00
void Init_011ADE00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1BF023B5, Make_71011AD510, Layout_71011AD5B0);  // hot
}
