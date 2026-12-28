// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019757B8"), gLinkThka __asm__("g_71019757BC"), gLinkComp __asm__("g_71019757C0"),
    gLinkTemp __asm__("g_71019757C4");
extern u32 gStateNone __asm__("g_71019757C8"), gStateActv __asm__("g_71019757CC"), gStateIctv __asm__("g_71019757D0");
extern u32 gMessageNone __asm__("g_71019757D4"), gMessageActv __asm__("g_71019757D8"),
    gMessageIctv __asm__("g_71019757DC"), gMessageXdel __asm__("g_71019757E0"), gMessageLact __asm__("g_71019757E4"),
    gMessageTact __asm__("g_71019757E8"), gMessageAcmp __asm__("g_71019757EC"), gMessageIcmp __asm__("g_71019757F0");
extern bool gRegistered __asm__("g_71019757F4");
void Make_7100C52EF0(void*) __asm__("Fn_7100C52EF0");
void Layout_7100C52FF0(void*) __asm__("Fn_7100C52FF0");

// 0x71010536C0
void Init_010536C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFC857869, Make_7100C52EF0, Layout_7100C52FF0);  // hot
}
