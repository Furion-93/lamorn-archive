// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB978"), gLinkThka __asm__("g_71019AB97C"), gLinkComp __asm__("g_71019AB980"),
    gLinkTemp __asm__("g_71019AB984");
extern u32 gStateNone __asm__("g_71019AB988"), gStateActv __asm__("g_71019AB98C"), gStateIctv __asm__("g_71019AB990");
extern u32 gMessageNone __asm__("g_71019AB994"), gMessageActv __asm__("g_71019AB998"),
    gMessageIctv __asm__("g_71019AB99C"), gMessageXdel __asm__("g_71019AB9A0"), gMessageLact __asm__("g_71019AB9A4"),
    gMessageTact __asm__("g_71019AB9A8"), gMessageAcmp __asm__("g_71019AB9AC"), gMessageIcmp __asm__("g_71019AB9B0");
extern bool gRegistered __asm__("g_71019AB9B4");
void Make_710118E250(void*) __asm__("Fn_710118E250");
void Layout_710118E2F0(void*) __asm__("Fn_710118E2F0");

// 0x710118F170
void Init_0118F170() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3CDA8A05, Make_710118E250, Layout_710118E2F0);  // hot
}
