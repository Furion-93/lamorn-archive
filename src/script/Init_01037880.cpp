// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019745B0"), gLinkThka __asm__("g_71019745B4"), gLinkComp __asm__("g_71019745B8"),
    gLinkTemp __asm__("g_71019745BC");
extern u32 gStateNone __asm__("g_71019745C0"), gStateActv __asm__("g_71019745C4"), gStateIctv __asm__("g_71019745C8");
extern u32 gMessageNone __asm__("g_71019745CC"), gMessageActv __asm__("g_71019745D0"),
    gMessageIctv __asm__("g_71019745D4"), gMessageXdel __asm__("g_71019745D8"), gMessageLact __asm__("g_71019745DC"),
    gMessageTact __asm__("g_71019745E0"), gMessageAcmp __asm__("g_71019745E4"), gMessageIcmp __asm__("g_71019745E8");
extern bool gRegistered __asm__("g_71019745EC");
void Make_7100651120(void*) __asm__("Fn_7100651120");
void Layout_7100596BB0(void*) __asm__("Fn_7100596BB0");

// 0x7101037880
void Init_01037880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3CD78DA5, Make_7100651120, Layout_7100596BB0);  // hot
}
