// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A936C");
extern u32 gLinkNone __asm__("g_71019A9330"), gLinkThka __asm__("g_71019A9334"), gLinkComp __asm__("g_71019A9338"),
    gLinkTemp __asm__("g_71019A933C");
extern u32 gStateNone __asm__("g_71019A9340"), gStateActv __asm__("g_71019A9344"), gStateIctv __asm__("g_71019A9348");
extern u32 gMessageNone __asm__("g_71019A934C"), gMessageActv __asm__("g_71019A9350"),
    gMessageIctv __asm__("g_71019A9354"), gMessageXdel __asm__("g_71019A9358"), gMessageLact __asm__("g_71019A935C"),
    gMessageTact __asm__("g_71019A9360"), gMessageAcmp __asm__("g_71019A9364"), gMessageIcmp __asm__("g_71019A9368");
extern bool gRegistered __asm__("g_71019A93B0");
extern TypeHashAndId g_71019A9374, g_71019A9388, g_71019A939C;
void Make_7100B3C6D0(void*) __asm__("Fn_7100B3C6D0");
void Layout_7100B46230(void*) __asm__("Fn_7100B46230");

// 0x710116F8F0
void Init_0116F8F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A9374.Set(0xF1735348);
    g_71019A9388.Set(0x8E3F9FA5);
    g_71019A939C.Set(0x12D934F4);
    gRegistered = RegisterType(0x4066E02A, Make_7100B3C6D0, Layout_7100B46230);  // hot
}
