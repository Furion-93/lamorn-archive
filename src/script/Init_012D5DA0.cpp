// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A780B4");
extern u32 gLinkNone __asm__("g_7101A78078"), gLinkThka __asm__("g_7101A7807C"), gLinkComp __asm__("g_7101A78080"),
    gLinkTemp __asm__("g_7101A78084");
extern u32 gStateNone __asm__("g_7101A78088"), gStateActv __asm__("g_7101A7808C"), gStateIctv __asm__("g_7101A78090");
extern u32 gMessageNone __asm__("g_7101A78094"), gMessageActv __asm__("g_7101A78098"),
    gMessageIctv __asm__("g_7101A7809C"), gMessageXdel __asm__("g_7101A780A0"), gMessageLact __asm__("g_7101A780A4"),
    gMessageTact __asm__("g_7101A780A8"), gMessageAcmp __asm__("g_7101A780AC"), gMessageIcmp __asm__("g_7101A780B0");
extern bool gRegistered __asm__("g_7101A79D4C");
extern TypeHashAndId g_7101A780BC, g_7101A780D0, g_7101A780E4, g_7101A78100;
extern u64a4 g_7101A780F8;
extern Guid g_7101A78118;
extern u32 g_7101A78128;
void Make_71009A6C70(void*) __asm__("Fn_71009A6C70");
void Layout_71009C8FC0(void*) __asm__("Fn_71009C8FC0");

// 0x71012D5DA0
void Init_012D5DA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A780BC.Set(0xF1735348);
    g_7101A780D0.Set(0x8E3F9FA5);
    g_7101A780E4.Set(0x12D934F4);
    g_7101A780F8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A78100.Set(0x69D08E75);
    g_7101A78118 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A78128 = 0;
    gRegistered = RegisterLocalType(0x6590A665, Make_71009A6C70, Layout_71009C8FC0);  // hot
}
