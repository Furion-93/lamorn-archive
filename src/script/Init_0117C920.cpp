// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB578"), gLinkThka __asm__("g_71019AB57C"), gLinkComp __asm__("g_71019AB580"),
    gLinkTemp __asm__("g_71019AB584");
extern u32 gStateNone __asm__("g_71019AB588"), gStateActv __asm__("g_71019AB58C"), gStateIctv __asm__("g_71019AB590");
extern u32 gMessageNone __asm__("g_71019AB594"), gMessageActv __asm__("g_71019AB598"),
    gMessageIctv __asm__("g_71019AB59C"), gMessageXdel __asm__("g_71019AB5A0"), gMessageLact __asm__("g_71019AB5A4"),
    gMessageTact __asm__("g_71019AB5A8"), gMessageAcmp __asm__("g_71019AB5AC"), gMessageIcmp __asm__("g_71019AB5B0");
extern bool gRegistered __asm__("g_71019AB5B4");
void Make_710098E9B0(void*) __asm__("Fn_710098E9B0");
void Layout_71009E61F0(void*) __asm__("Fn_71009E61F0");

// 0x710117C920
void Init_0117C920() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x328E5548, Make_710098E9B0, Layout_71009E61F0);  // hot
}
