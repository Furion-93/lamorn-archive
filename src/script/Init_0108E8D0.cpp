// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197970C"), gLinkThka __asm__("g_7101979710"), gLinkComp __asm__("g_7101979714"),
    gLinkTemp __asm__("g_7101979718");
extern u32 gStateNone __asm__("g_710197971C"), gStateActv __asm__("g_7101979720"), gStateIctv __asm__("g_7101979724");
extern u32 gMessageNone __asm__("g_7101979728"), gMessageActv __asm__("g_710197972C"),
    gMessageIctv __asm__("g_7101979730"), gMessageXdel __asm__("g_7101979734"), gMessageLact __asm__("g_7101979738"),
    gMessageTact __asm__("g_710197973C"), gMessageAcmp __asm__("g_7101979740"), gMessageIcmp __asm__("g_7101979744");
extern bool gRegistered __asm__("g_7101979748");
void Make_71006AB4E0(void*) __asm__("Fn_71006AB4E0");
void Layout_71005C6910(void*) __asm__("Fn_71005C6910");

// 0x710108E8D0
void Init_0108E8D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9727F7FA, Make_71006AB4E0, Layout_71005C6910);  // hot
}
