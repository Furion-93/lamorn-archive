// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC2CC"), gLinkThka __asm__("g_71019AC2D0"), gLinkComp __asm__("g_71019AC2D4"),
    gLinkTemp __asm__("g_71019AC2D8");
extern u32 gStateNone __asm__("g_71019AC2DC"), gStateActv __asm__("g_71019AC2E0"), gStateIctv __asm__("g_71019AC2E4");
extern u32 gMessageNone __asm__("g_71019AC2E8"), gMessageActv __asm__("g_71019AC2EC"),
    gMessageIctv __asm__("g_71019AC2F0"), gMessageXdel __asm__("g_71019AC2F4"), gMessageLact __asm__("g_71019AC2F8"),
    gMessageTact __asm__("g_71019AC2FC"), gMessageAcmp __asm__("g_71019AC300"), gMessageIcmp __asm__("g_71019AC304");
extern bool gRegistered __asm__("g_71019AC308");
void Make_7100C95BD0(void*) __asm__("Fn_7100C95BD0");
void Layout_7100C95D00(void*) __asm__("_Z18MeasurePropsC95D00R12CInputStream");

// 0x71011A7110
void Init_011A7110() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x167BBC5C, Make_7100C95BD0, Layout_7100C95D00);  // hot
}
