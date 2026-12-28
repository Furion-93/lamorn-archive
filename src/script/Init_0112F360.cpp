// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998E4C"), gLinkThka __asm__("g_7101998E50"), gLinkComp __asm__("g_7101998E54"),
    gLinkTemp __asm__("g_7101998E58");
extern u32 gStateNone __asm__("g_7101998E5C"), gStateActv __asm__("g_7101998E60"), gStateIctv __asm__("g_7101998E64");
extern u32 gMessageNone __asm__("g_7101998E68"), gMessageActv __asm__("g_7101998E6C"),
    gMessageIctv __asm__("g_7101998E70"), gMessageXdel __asm__("g_7101998E74"), gMessageLact __asm__("g_7101998E78"),
    gMessageTact __asm__("g_7101998E7C"), gMessageAcmp __asm__("g_7101998E80"), gMessageIcmp __asm__("g_7101998E84");
extern bool gRegistered __asm__("g_7101998E88");
void Make_71009D9810(void*) __asm__("Fn_71009D9810");
void Layout_710095ACA0(void*) __asm__("Fn_710095ACA0");

// 0x710112F360
void Init_0112F360() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x06EEAA49, Make_71009D9810, Layout_710095ACA0);  // hot
}
