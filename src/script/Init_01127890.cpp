// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101993514");
extern u32 gLinkNone __asm__("g_71019934D8"), gLinkThka __asm__("g_71019934DC"), gLinkComp __asm__("g_71019934E0"),
    gLinkTemp __asm__("g_71019934E4");
extern u32 gStateNone __asm__("g_71019934E8"), gStateActv __asm__("g_71019934EC"), gStateIctv __asm__("g_71019934F0");
extern u32 gMessageNone __asm__("g_71019934F4"), gMessageActv __asm__("g_71019934F8"),
    gMessageIctv __asm__("g_71019934FC"), gMessageXdel __asm__("g_7101993500"), gMessageLact __asm__("g_7101993504"),
    gMessageTact __asm__("g_7101993508"), gMessageAcmp __asm__("g_710199350C"), gMessageIcmp __asm__("g_7101993510");
extern bool gRegistered __asm__("g_7101995194");
extern TypeHashAndId g_710199351C, g_7101993530, g_7101993544;
extern u64a4 g_7101993558;
extern Guid g_7101993560;
extern u32 g_7101993570;
void Make_71011263D0(void*) __asm__("Fn_71011263D0");
void Layout_7101126470(void*) __asm__("Fn_7101126470");

// 0x7101127890
void Init_01127890() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199351C.Set(0xF1735348);
    g_7101993530.Set(0x8E3F9FA5);
    g_7101993544.Set(0x12D934F4);
    g_7101993558 = 0xFFFFFFFFFFFFFFFF;
    g_7101993560 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101993570 = 0;
    gRegistered = RegisterType(0x0AD276E7, Make_71011263D0, Layout_7101126470);  // hot
}
