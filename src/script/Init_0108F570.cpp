// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019797D8");
extern u32 gLinkNone __asm__("g_710197979C"), gLinkThka __asm__("g_71019797A0"), gLinkComp __asm__("g_71019797A4"),
    gLinkTemp __asm__("g_71019797A8");
extern u32 gStateNone __asm__("g_71019797AC"), gStateActv __asm__("g_71019797B0"), gStateIctv __asm__("g_71019797B4");
extern u32 gMessageNone __asm__("g_71019797B8"), gMessageActv __asm__("g_71019797BC"),
    gMessageIctv __asm__("g_71019797C0"), gMessageXdel __asm__("g_71019797C4"), gMessageLact __asm__("g_71019797C8"),
    gMessageTact __asm__("g_71019797CC"), gMessageAcmp __asm__("g_71019797D0"), gMessageIcmp __asm__("g_71019797D4");
extern bool gRegistered __asm__("g_710197B45C");
extern u64a4 g_71019797E0;
extern TypeHashAndId g_71019797E8, g_71019797FC, g_7101979810;
extern Guid g_7101979828;
extern u32 g_7101979838;
void Make_7100899340(void*) __asm__("Fn_7100899340");
void Layout_7100805420(void*) __asm__("Fn_7100805420");

// 0x710108F570
void Init_0108F570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019797E0 = 0xFFFFFFFFFFFFFFFF;
    g_71019797E8.SetIdFirst(0xF1735348);
    g_71019797FC.Set(0x8E3F9FA5);
    g_7101979810.Set(0x12D934F4);
    g_7101979828 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101979838 = 0;
    gRegistered = RegisterType(0x5A2E466A, Make_7100899340, Layout_7100805420);  // hot
}
