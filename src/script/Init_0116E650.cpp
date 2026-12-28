// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A91EC"), gLinkThka __asm__("g_71019A91F0"), gLinkComp __asm__("g_71019A91F4"),
    gLinkTemp __asm__("g_71019A91F8");
extern u32 gStateNone __asm__("g_71019A91FC"), gStateActv __asm__("g_71019A9200"), gStateIctv __asm__("g_71019A9204");
extern u32 gMessageNone __asm__("g_71019A9208"), gMessageActv __asm__("g_71019A920C"),
    gMessageIctv __asm__("g_71019A9210"), gMessageXdel __asm__("g_71019A9214"), gMessageLact __asm__("g_71019A9218"),
    gMessageTact __asm__("g_71019A921C"), gMessageAcmp __asm__("g_71019A9220"), gMessageIcmp __asm__("g_71019A9224");
extern bool gRegistered __asm__("g_71019A9228");
void Make_71006FF510(void*) __asm__("Fn_71006FF510");
void Layout_71007D15E0(void*) __asm__("Fn_71007D15E0");

// 0x710116E650
void Init_0116E650() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x40B5E1C6, Make_71006FF510, Layout_71007D15E0);  // hot
}
