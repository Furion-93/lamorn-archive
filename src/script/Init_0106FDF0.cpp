// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101976A44");
extern u32 gLinkNone __asm__("g_7101976A08"), gLinkThka __asm__("g_7101976A0C"), gLinkComp __asm__("g_7101976A10"),
    gLinkTemp __asm__("g_7101976A14");
extern u32 gStateNone __asm__("g_7101976A18"), gStateActv __asm__("g_7101976A1C"), gStateIctv __asm__("g_7101976A20");
extern u32 gMessageNone __asm__("g_7101976A24"), gMessageActv __asm__("g_7101976A28"),
    gMessageIctv __asm__("g_7101976A2C"), gMessageXdel __asm__("g_7101976A30"), gMessageLact __asm__("g_7101976A34"),
    gMessageTact __asm__("g_7101976A38"), gMessageAcmp __asm__("g_7101976A3C"), gMessageIcmp __asm__("g_7101976A40");
extern bool gRegistered __asm__("g_71019786C4");
extern u64a4 g_7101976A4C;
extern TypeHashAndId g_7101976A54, g_7101976A68, g_7101976A7C;
extern Guid g_7101976A90;
extern u32 g_7101976AA0;
void Make_71008FA130(void*) __asm__("Fn_71008FA130");
void Layout_7100958860(void*) __asm__("Fn_7100958860");

// 0x710106FDF0
void Init_0106FDF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101976A4C = 0xFFFFFFFFFFFFFFFF;
    g_7101976A54.SetIdFirst(0xF1735348);
    g_7101976A68.Set(0x8E3F9FA5);
    g_7101976A7C.Set(0x12D934F4);
    g_7101976A90 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101976AA0 = 0;
    gRegistered = RegisterType(0xBCDADC8D, Make_71008FA130, Layout_7100958860);  // hot
}
