// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDAF4"), gLinkThka __asm__("g_71019BDAF8"), gLinkComp __asm__("g_71019BDAFC"),
    gLinkTemp __asm__("g_71019BDB00");
extern u32 gStateNone __asm__("g_71019BDB04"), gStateActv __asm__("g_71019BDB08"), gStateIctv __asm__("g_71019BDB0C");
extern u32 gMessageNone __asm__("g_71019BDB10"), gMessageActv __asm__("g_71019BDB14"),
    gMessageIctv __asm__("g_71019BDB18"), gMessageXdel __asm__("g_71019BDB1C"), gMessageLact __asm__("g_71019BDB20"),
    gMessageTact __asm__("g_71019BDB24"), gMessageAcmp __asm__("g_71019BDB28"), gMessageIcmp __asm__("g_71019BDB2C");
extern bool gRegistered __asm__("g_71019BDB30");
void Make_710086B790(void*) __asm__("Fn_710086B790");
void Layout_71007B0170(void*) __asm__("Fn_71007B0170");

// 0x71011C3D60
void Init_011C3D60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x52323AAC, Make_710086B790, Layout_71007B0170);  // hot
}
