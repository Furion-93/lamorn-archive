// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B94D0");
extern u32 gLinkNone __asm__("g_71019B7870"), gLinkThka __asm__("g_71019B7874"), gLinkComp __asm__("g_71019B7878"),
    gLinkTemp __asm__("g_71019B787C");
extern u32 gStateNone __asm__("g_71019B7880"), gStateActv __asm__("g_71019B7884"), gStateIctv __asm__("g_71019B7888");
extern u32 gMessageNone __asm__("g_71019B788C"), gMessageActv __asm__("g_71019B7890"),
    gMessageIctv __asm__("g_71019B7894"), gMessageXdel __asm__("g_71019B7898"), gMessageLact __asm__("g_71019B789C"),
    gMessageTact __asm__("g_71019B78A0"), gMessageAcmp __asm__("g_71019B78A4"), gMessageIcmp __asm__("g_71019B78A8");
extern bool gRegistered __asm__("g_71019B94D8");
extern u32 g_71019B78AC;
void Make_7100B1BB90(void*) __asm__("Fn_7100B1BB90");
void Layout_7100AE9FC0(void*) __asm__("Fn_7100AE9FC0");

// 0x71011B1950
void Init_011B1950() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019B78AC = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xBECD7D7E, Make_7100B1BB90, Layout_7100AE9FC0);  // hot
}
