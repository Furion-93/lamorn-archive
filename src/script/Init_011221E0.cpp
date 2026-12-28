// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198FA0C"), gLinkThka __asm__("g_710198FA10"), gLinkComp __asm__("g_710198FA14"),
    gLinkTemp __asm__("g_710198FA18");
extern u32 gStateNone __asm__("g_710198FA1C"), gStateActv __asm__("g_710198FA20"), gStateIctv __asm__("g_710198FA24");
extern u32 gMessageNone __asm__("g_710198FA28"), gMessageActv __asm__("g_710198FA2C"),
    gMessageIctv __asm__("g_710198FA30"), gMessageXdel __asm__("g_710198FA34"), gMessageLact __asm__("g_710198FA38"),
    gMessageTact __asm__("g_710198FA3C"), gMessageAcmp __asm__("g_710198FA40"), gMessageIcmp __asm__("g_710198FA44");
extern bool gRegistered __asm__("g_710198FA48");
void Make_71011216F0(void*) __asm__("Fn_71011216F0");
void Layout_7101121790(void*) __asm__("Fn_7101121790");

// 0x71011221E0
void Init_011221E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC2E75FBB, Make_71011216F0, Layout_7101121790);  // hot
}
