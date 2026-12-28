// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987770"), gLinkThka __asm__("g_7101987774"), gLinkComp __asm__("g_7101987778"),
    gLinkTemp __asm__("g_710198777C");
extern u32 gStateNone __asm__("g_7101987780"), gStateActv __asm__("g_7101987784"), gStateIctv __asm__("g_7101987788");
extern u32 gMessageNone __asm__("g_710198778C"), gMessageActv __asm__("g_7101987790"),
    gMessageIctv __asm__("g_7101987794"), gMessageXdel __asm__("g_7101987798"), gMessageLact __asm__("g_710198779C"),
    gMessageTact __asm__("g_71019877A0"), gMessageAcmp __asm__("g_71019877A4"), gMessageIcmp __asm__("g_71019877A8");
extern bool gRegistered __asm__("g_71019877AC");
void Make_71010C12B0(void*) __asm__("Fn_71010C12B0");
void Layout_71010C1350(void*) __asm__("Fn_71010C1350");

// 0x71010C1F00
void Init_010C1F00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB1503217, Make_71010C12B0, Layout_71010C1350);  // hot
}
