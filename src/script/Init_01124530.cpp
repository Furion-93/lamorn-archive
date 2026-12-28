// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198FB0C"), gLinkThka __asm__("g_710198FB10"), gLinkComp __asm__("g_710198FB14"),
    gLinkTemp __asm__("g_710198FB18");
extern u32 gStateNone __asm__("g_710198FB1C"), gStateActv __asm__("g_710198FB20"), gStateIctv __asm__("g_710198FB24");
extern u32 gMessageNone __asm__("g_710198FB28"), gMessageActv __asm__("g_710198FB2C"),
    gMessageIctv __asm__("g_710198FB30"), gMessageXdel __asm__("g_710198FB34"), gMessageLact __asm__("g_710198FB38"),
    gMessageTact __asm__("g_710198FB3C"), gMessageAcmp __asm__("g_710198FB40"), gMessageIcmp __asm__("g_710198FB44");
extern bool gRegistered __asm__("g_710198FB48");
void Make_71009DE220(void*) __asm__("Fn_71009DE220");
void Layout_710098B630(void*) __asm__("Fn_710098B630");

// 0x7101124530
void Init_01124530() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x55E0A235, Make_71009DE220, Layout_710098B630);  // hot
}
