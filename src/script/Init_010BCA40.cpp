// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987568"), gLinkThka __asm__("g_710198756C"), gLinkComp __asm__("g_7101987570"),
    gLinkTemp __asm__("g_7101987574");
extern u32 gStateNone __asm__("g_7101987578"), gStateActv __asm__("g_710198757C"), gStateIctv __asm__("g_7101987580");
extern u32 gMessageNone __asm__("g_7101987584"), gMessageActv __asm__("g_7101987588"),
    gMessageIctv __asm__("g_710198758C"), gMessageXdel __asm__("g_7101987590"), gMessageLact __asm__("g_7101987594"),
    gMessageTact __asm__("g_7101987598"), gMessageAcmp __asm__("g_710198759C"), gMessageIcmp __asm__("g_71019875A0");
extern bool gRegistered __asm__("g_71019875A4");
void Make_710050D1D0(void*) __asm__("Fn_710050D1D0");
void Layout_71006F9C70(void*) __asm__("Fn_71006F9C70");

// 0x71010BCA40
void Init_010BCA40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBB84C366, Make_710050D1D0, Layout_71006F9C70);  // hot
}
