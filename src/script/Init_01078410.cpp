// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978B7C"), gLinkThka __asm__("g_7101978B80"), gLinkComp __asm__("g_7101978B84"),
    gLinkTemp __asm__("g_7101978B88");
extern u32 gStateNone __asm__("g_7101978B8C"), gStateActv __asm__("g_7101978B90"), gStateIctv __asm__("g_7101978B94");
extern u32 gMessageNone __asm__("g_7101978B98"), gMessageActv __asm__("g_7101978B9C"),
    gMessageIctv __asm__("g_7101978BA0"), gMessageXdel __asm__("g_7101978BA4"), gMessageLact __asm__("g_7101978BA8"),
    gMessageTact __asm__("g_7101978BAC"), gMessageAcmp __asm__("g_7101978BB0"), gMessageIcmp __asm__("g_7101978BB4");
extern bool gRegistered __asm__("g_7101978BB8");
void Make_7100816EB0(void*) __asm__("Fn_7100816EB0");
void Layout_7100773A70(void*) __asm__("Fn_7100773A70");

// 0x7101078410
void Init_01078410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2A11BE1B, Make_7100816EB0, Layout_7100773A70);  // hot
}
