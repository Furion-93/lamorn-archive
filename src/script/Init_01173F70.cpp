// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB2B0"), gLinkThka __asm__("g_71019AB2B4"), gLinkComp __asm__("g_71019AB2B8"),
    gLinkTemp __asm__("g_71019AB2BC");
extern u32 gStateNone __asm__("g_71019AB2C0"), gStateActv __asm__("g_71019AB2C4"), gStateIctv __asm__("g_71019AB2C8");
extern u32 gMessageNone __asm__("g_71019AB2CC"), gMessageActv __asm__("g_71019AB2D0"),
    gMessageIctv __asm__("g_71019AB2D4"), gMessageXdel __asm__("g_71019AB2D8"), gMessageLact __asm__("g_71019AB2DC"),
    gMessageTact __asm__("g_71019AB2E0"), gMessageAcmp __asm__("g_71019AB2E4"), gMessageIcmp __asm__("g_71019AB2E8");
extern bool gRegistered __asm__("g_71019AB2EC");
void Make_7100C8EFE0(void*) __asm__("Fn_7100C8EFE0");
void Layout_7100C8F0F0(void*) __asm__("fn_7100C8F0F0");

// 0x7101173F70
void Init_01173F70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x174FCBB6, Make_7100C8EFE0, Layout_7100C8F0F0);  // hot
}
