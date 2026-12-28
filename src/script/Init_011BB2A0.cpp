// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD588");
extern u32 gLinkNone __asm__("g_71019BD54C"), gLinkThka __asm__("g_71019BD550"), gLinkComp __asm__("g_71019BD554"),
    gLinkTemp __asm__("g_71019BD558");
extern u32 gStateNone __asm__("g_71019BD55C"), gStateActv __asm__("g_71019BD560"), gStateIctv __asm__("g_71019BD564");
extern u32 gMessageNone __asm__("g_71019BD568"), gMessageActv __asm__("g_71019BD56C"),
    gMessageIctv __asm__("g_71019BD570"), gMessageXdel __asm__("g_71019BD574"), gMessageLact __asm__("g_71019BD578"),
    gMessageTact __asm__("g_71019BD57C"), gMessageAcmp __asm__("g_71019BD580"), gMessageIcmp __asm__("g_71019BD584");
extern bool gRegistered __asm__("g_71019BD5CC");
extern TypeHashAndId g_71019BD590, g_71019BD5A4, g_71019BD5B8;
void Make_7100C98D70(void*) __asm__("Fn_7100C98D70");
void MeasureProps734270(void*) __asm__("_Z18MeasureProps734270R12CInputStream");

// 0x71011BB2A0
void Init_011BB2A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD590.Set(0xF1735348);
    g_71019BD5A4.Set(0x8E3F9FA5);
    g_71019BD5B8.Set(0x12D934F4);
    gRegistered = RegisterType(0xE11EA3CA, Make_7100C98D70, MeasureProps734270);  // hot
}
