// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB558");
extern u32 gLinkNone __asm__("g_71019BB51C"), gLinkThka __asm__("g_71019BB520"), gLinkComp __asm__("g_71019BB524"),
    gLinkTemp __asm__("g_71019BB528");
extern u32 gStateNone __asm__("g_71019BB52C"), gStateActv __asm__("g_71019BB530"), gStateIctv __asm__("g_71019BB534");
extern u32 gMessageNone __asm__("g_71019BB538"), gMessageActv __asm__("g_71019BB53C"),
    gMessageIctv __asm__("g_71019BB540"), gMessageXdel __asm__("g_71019BB544"), gMessageLact __asm__("g_71019BB548"),
    gMessageTact __asm__("g_71019BB54C"), gMessageAcmp __asm__("g_71019BB550"), gMessageIcmp __asm__("g_71019BB554");
extern bool gRegistered __asm__("g_71019BB560");
void Make_7100637B90(void*) __asm__("Fn_7100637B90");
void Layout_71007557D0(void*) __asm__("Fn_71007557D0");

// 0x71011B6CD0
void Init_011B6CD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x0EBFD6F2, Make_7100637B90, Layout_71007557D0);  // hot
}
