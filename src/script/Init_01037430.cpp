// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974570"), gLinkThka __asm__("g_7101974574"), gLinkComp __asm__("g_7101974578"),
    gLinkTemp __asm__("g_710197457C");
extern u32 gStateNone __asm__("g_7101974580"), gStateActv __asm__("g_7101974584"), gStateIctv __asm__("g_7101974588");
extern u32 gMessageNone __asm__("g_710197458C"), gMessageActv __asm__("g_7101974590"),
    gMessageIctv __asm__("g_7101974594"), gMessageXdel __asm__("g_7101974598"), gMessageLact __asm__("g_710197459C"),
    gMessageTact __asm__("g_71019745A0"), gMessageAcmp __asm__("g_71019745A4"), gMessageIcmp __asm__("g_71019745A8");
extern bool gRegistered __asm__("g_71019745AC");
void Make_71008C50F0(void*) __asm__("Fn_71008C50F0");
void Layout_7100926F60(void*) __asm__("Fn_7100926F60");

// 0x7101037430
void Init_01037430() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0FFA3497, Make_71008C50F0, Layout_7100926F60);  // hot
}
