// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A3078"), gLinkThka __asm__("g_71019A307C"), gLinkComp __asm__("g_71019A3080"),
    gLinkTemp __asm__("g_71019A3084");
extern u32 gStateNone __asm__("g_71019A3088"), gStateActv __asm__("g_71019A308C"), gStateIctv __asm__("g_71019A3090");
extern u32 gMessageNone __asm__("g_71019A3094"), gMessageActv __asm__("g_71019A3098"),
    gMessageIctv __asm__("g_71019A309C"), gMessageXdel __asm__("g_71019A30A0"), gMessageLact __asm__("g_71019A30A4"),
    gMessageTact __asm__("g_71019A30A8"), gMessageAcmp __asm__("g_71019A30AC"), gMessageIcmp __asm__("g_71019A30B0");
extern bool gRegistered __asm__("g_71019A30B4");
void Make_710087D190(void*) __asm__("Fn_710087D190");
void Layout_710084D7F0(void*) __asm__("Fn_710084D7F0");

// 0x710115A380
void Init_0115A380() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x532146FC, Make_710087D190, Layout_710084D7F0);  // hot
}
