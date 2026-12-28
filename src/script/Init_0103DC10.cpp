// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974A2C"), gLinkThka __asm__("g_7101974A30"), gLinkComp __asm__("g_7101974A34"),
    gLinkTemp __asm__("g_7101974A38");
extern u32 gStateNone __asm__("g_7101974A3C"), gStateActv __asm__("g_7101974A40"), gStateIctv __asm__("g_7101974A44");
extern u32 gMessageNone __asm__("g_7101974A48"), gMessageActv __asm__("g_7101974A4C"),
    gMessageIctv __asm__("g_7101974A50"), gMessageXdel __asm__("g_7101974A54"), gMessageLact __asm__("g_7101974A58"),
    gMessageTact __asm__("g_7101974A5C"), gMessageAcmp __asm__("g_7101974A60"), gMessageIcmp __asm__("g_7101974A64");
extern bool gRegistered __asm__("g_7101974A68");
void Make_7100C50BA0(void*) __asm__("Fn_7100C50BA0");
void Layout_710103D730(void*) __asm__("fn_710103D730");

// 0x710103DC10
void Init_0103DC10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x96A29021, Make_7100C50BA0, Layout_710103D730);  // hot
}
