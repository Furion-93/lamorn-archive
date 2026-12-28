// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986B28"), gLinkThka __asm__("g_7101986B2C"), gLinkComp __asm__("g_7101986B30"),
    gLinkTemp __asm__("g_7101986B34");
extern u32 gStateNone __asm__("g_7101986B38"), gStateActv __asm__("g_7101986B3C"), gStateIctv __asm__("g_7101986B40");
extern u32 gMessageNone __asm__("g_7101986B44"), gMessageActv __asm__("g_7101986B48"),
    gMessageIctv __asm__("g_7101986B4C"), gMessageXdel __asm__("g_7101986B50"), gMessageLact __asm__("g_7101986B54"),
    gMessageTact __asm__("g_7101986B58"), gMessageAcmp __asm__("g_7101986B5C"), gMessageIcmp __asm__("g_7101986B60");
extern bool gRegistered __asm__("g_7101986B64");
void Make_7100C65FE0(void*) __asm__("Fn_7100C65FE0");
void Layout_7100C660F0(void*) __asm__("Fn_7100C660F0");

// 0x71010A2600
void Init_010A2600() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x061B8FB8, Make_7100C65FE0, Layout_7100C660F0);  // hot
}
