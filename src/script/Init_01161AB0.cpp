// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A5110");
extern u32 gLinkNone __asm__("g_71019A5098"), gLinkThka __asm__("g_71019A509C"), gLinkComp __asm__("g_71019A50A0"),
    gLinkTemp __asm__("g_71019A50A4");
extern u32 gStateNone __asm__("g_71019A50A8"), gStateActv __asm__("g_71019A50AC"), gStateIctv __asm__("g_71019A50B0");
extern u32 gMessageNone __asm__("g_71019A50B4"), gMessageActv __asm__("g_71019A50B8"),
    gMessageIctv __asm__("g_71019A50BC"), gMessageXdel __asm__("g_71019A50C0"), gMessageLact __asm__("g_71019A50C4"),
    gMessageTact __asm__("g_71019A50C8"), gMessageAcmp __asm__("g_71019A50CC"), gMessageIcmp __asm__("g_71019A50D0");
extern bool gRegistered __asm__("g_71019A6D54");
extern TypeHashAndId g_71019A50D4, g_71019A50E8, g_71019A50FC;
extern u64a4 g_71019A5118;
extern Guid g_71019A5120;
extern u32 g_71019A5130;
void Make_7100803380(void*) __asm__("Fn_7100803380");
void Layout_7100883F30(void*) __asm__("Fn_7100883F30");

// 0x7101161AB0
void Init_01161AB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A50D4.Set(0xF1735348);
    g_71019A50E8.Set(0x8E3F9FA5);
    g_71019A50FC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A5118 = 0xFFFFFFFFFFFFFFFF;
    g_71019A5120 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019A5130 = 0;
    gRegistered = RegisterType(0xCB52AE11, Make_7100803380, Layout_7100883F30);  // hot
}
