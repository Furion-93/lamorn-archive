// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978748"), gLinkThka __asm__("g_710197874C"), gLinkComp __asm__("g_7101978750"),
    gLinkTemp __asm__("g_7101978754");
extern u32 gStateNone __asm__("g_7101978758"), gStateActv __asm__("g_710197875C"), gStateIctv __asm__("g_7101978760");
extern u32 gMessageNone __asm__("g_7101978764"), gMessageActv __asm__("g_7101978768"),
    gMessageIctv __asm__("g_710197876C"), gMessageXdel __asm__("g_7101978770"), gMessageLact __asm__("g_7101978774"),
    gMessageTact __asm__("g_7101978778"), gMessageAcmp __asm__("g_710197877C"), gMessageIcmp __asm__("g_7101978780");
extern bool gRegistered __asm__("g_7101978784");
void Make_7100A6ED60(void*) __asm__("Fn_7100A6ED60");
void Layout_71009D8E70(void*) __asm__("Fn_71009D8E70");

// 0x7101071580
void Init_01071580() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5985296C, Make_7100A6ED60, Layout_71009D8E70);  // hot
}
