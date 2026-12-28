// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A93B4"), gLinkThka __asm__("g_71019A93B8"), gLinkComp __asm__("g_71019A93BC"),
    gLinkTemp __asm__("g_71019A93C0");
extern u32 gStateNone __asm__("g_71019A93C4"), gStateActv __asm__("g_71019A93C8"), gStateIctv __asm__("g_71019A93CC");
extern u32 gMessageNone __asm__("g_71019A93D0"), gMessageActv __asm__("g_71019A93D4"),
    gMessageIctv __asm__("g_71019A93D8"), gMessageXdel __asm__("g_71019A93DC"), gMessageLact __asm__("g_71019A93E0"),
    gMessageTact __asm__("g_71019A93E4"), gMessageAcmp __asm__("g_71019A93E8"), gMessageIcmp __asm__("g_71019A93EC");
extern bool gRegistered __asm__("g_71019A93F0");
void Make_7100B23690(void*) __asm__("Fn_7100B23690");
void Layout_7100B04AE0(void*) __asm__("Fn_7100B04AE0");

// 0x710116FF40
void Init_0116FF40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x99D0936C, Make_7100B23690, Layout_7100B04AE0);  // hot
}
