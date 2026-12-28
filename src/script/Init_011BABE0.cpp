// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD504");
extern u32 gLinkNone __asm__("g_71019BD4C8"), gLinkThka __asm__("g_71019BD4CC"), gLinkComp __asm__("g_71019BD4D0"),
    gLinkTemp __asm__("g_71019BD4D4");
extern u32 gStateNone __asm__("g_71019BD4D8"), gStateActv __asm__("g_71019BD4DC"), gStateIctv __asm__("g_71019BD4E0");
extern u32 gMessageNone __asm__("g_71019BD4E4"), gMessageActv __asm__("g_71019BD4E8"),
    gMessageIctv __asm__("g_71019BD4EC"), gMessageXdel __asm__("g_71019BD4F0"), gMessageLact __asm__("g_71019BD4F4"),
    gMessageTact __asm__("g_71019BD4F8"), gMessageAcmp __asm__("g_71019BD4FC"), gMessageIcmp __asm__("g_71019BD500");
extern bool gRegistered __asm__("g_71019BD548");
extern TypeHashAndId g_71019BD50C, g_71019BD520, g_71019BD534;
void Make_71011BA1F0(void*) __asm__("Fn_71011BA1F0");
void Layout_71011BA290(void*) __asm__("Fn_71011BA290");

// 0x71011BABE0
void Init_011BABE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD50C.Set(0xF1735348);
    g_71019BD520.Set(0x8E3F9FA5);
    g_71019BD534.Set(0x12D934F4);
    gRegistered = RegisterType(0x8751FF7C, Make_71011BA1F0, Layout_71011BA290);  // hot
}
