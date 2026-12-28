// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABCB8"), gLinkThka __asm__("g_71019ABCBC"), gLinkComp __asm__("g_71019ABCC0"),
    gLinkTemp __asm__("g_71019ABCC4");
extern u32 gStateNone __asm__("g_71019ABCC8"), gStateActv __asm__("g_71019ABCCC"), gStateIctv __asm__("g_71019ABCD0");
extern u32 gMessageNone __asm__("g_71019ABCD4"), gMessageActv __asm__("g_71019ABCD8"),
    gMessageIctv __asm__("g_71019ABCDC"), gMessageXdel __asm__("g_71019ABCE0"), gMessageLact __asm__("g_71019ABCE4"),
    gMessageTact __asm__("g_71019ABCE8"), gMessageAcmp __asm__("g_71019ABCEC"), gMessageIcmp __asm__("g_71019ABCF0");
extern bool gRegistered __asm__("g_71019ABCF4");
void Make_710119A610(void*) __asm__("Fn_710119A610");
void Layout_710119A6B0(void*) __asm__("Fn_710119A6B0");

// 0x710119AE40
void Init_0119AE40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF9091831, Make_710119A610, Layout_710119A6B0);  // hot
}
