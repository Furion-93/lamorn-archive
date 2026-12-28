// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019761B0"), gLinkThka __asm__("g_71019761B4"), gLinkComp __asm__("g_71019761B8"),
    gLinkTemp __asm__("g_71019761BC");
extern u32 gStateNone __asm__("g_71019761C0"), gStateActv __asm__("g_71019761C4"), gStateIctv __asm__("g_71019761C8");
extern u32 gMessageNone __asm__("g_71019761CC"), gMessageActv __asm__("g_71019761D0"),
    gMessageIctv __asm__("g_71019761D4"), gMessageXdel __asm__("g_71019761D8"), gMessageLact __asm__("g_71019761DC"),
    gMessageTact __asm__("g_71019761E0"), gMessageAcmp __asm__("g_71019761E4"), gMessageIcmp __asm__("g_71019761E8");
extern bool gRegistered __asm__("g_71019761EC");
void Make_71010614A0(void*) __asm__("Fn_71010614A0");
void Layout_7101061540(void*) __asm__("Fn_7101061540");

// 0x7101061A70
void Init_01061A70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x63AB26C4, Make_71010614A0, Layout_7101061540);  // hot
}
