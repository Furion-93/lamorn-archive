// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998D8C"), gLinkThka __asm__("g_7101998D90"), gLinkComp __asm__("g_7101998D94"),
    gLinkTemp __asm__("g_7101998D98");
extern u32 gStateNone __asm__("g_7101998D9C"), gStateActv __asm__("g_7101998DA0"), gStateIctv __asm__("g_7101998DA4");
extern u32 gMessageNone __asm__("g_7101998DA8"), gMessageActv __asm__("g_7101998DAC"),
    gMessageIctv __asm__("g_7101998DB0"), gMessageXdel __asm__("g_7101998DB4"), gMessageLact __asm__("g_7101998DB8"),
    gMessageTact __asm__("g_7101998DBC"), gMessageAcmp __asm__("g_7101998DC0"), gMessageIcmp __asm__("g_7101998DC4");
extern bool gRegistered __asm__("g_7101998DC8");
void Make_710090A470(void*) __asm__("Fn_710090A470");
void Layout_710083DC60(void*) __asm__("Fn_710083DC60");

// 0x710112E070
void Init_0112E070() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x76E3C931, Make_710090A470, Layout_710083DC60);  // hot
}
