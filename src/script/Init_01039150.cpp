// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019746B0"), gLinkThka __asm__("g_71019746B4"), gLinkComp __asm__("g_71019746B8"),
    gLinkTemp __asm__("g_71019746BC");
extern u32 gStateNone __asm__("g_71019746C0"), gStateActv __asm__("g_71019746C4"), gStateIctv __asm__("g_71019746C8");
extern u32 gMessageNone __asm__("g_71019746CC"), gMessageActv __asm__("g_71019746D0"),
    gMessageIctv __asm__("g_71019746D4"), gMessageXdel __asm__("g_71019746D8"), gMessageLact __asm__("g_71019746DC"),
    gMessageTact __asm__("g_71019746E0"), gMessageAcmp __asm__("g_71019746E4"), gMessageIcmp __asm__("g_71019746E8");
extern bool gRegistered __asm__("g_71019746EC");
void Make_7100ABE020(void*) __asm__("Fn_7100ABE020");
void Layout_7100A76DF0(void*) __asm__("Fn_7100A76DF0");

// 0x7101039150
void Init_01039150() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4154B765, Make_7100ABE020, Layout_7100A76DF0);  // hot
}
