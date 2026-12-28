// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8ACCC");
extern u32 gLinkNone __asm__("g_7101A8AC90"), gLinkThka __asm__("g_7101A8AC94"), gLinkComp __asm__("g_7101A8AC98"),
    gLinkTemp __asm__("g_7101A8AC9C");
extern u32 gStateNone __asm__("g_7101A8ACA0"), gStateActv __asm__("g_7101A8ACA4"), gStateIctv __asm__("g_7101A8ACA8");
extern u32 gMessageNone __asm__("g_7101A8ACAC"), gMessageActv __asm__("g_7101A8ACB0"),
    gMessageIctv __asm__("g_7101A8ACB4"), gMessageXdel __asm__("g_7101A8ACB8"), gMessageLact __asm__("g_7101A8ACBC"),
    gMessageTact __asm__("g_7101A8ACC0"), gMessageAcmp __asm__("g_7101A8ACC4"), gMessageIcmp __asm__("g_7101A8ACC8");
extern bool gRegistered __asm__("g_7101A8AD18");
extern u64a4 g_7101A8ACD4;
extern TypeHashAndId g_7101A8ACDC, g_7101A8ACF0, g_7101A8AD04;
void Make_71012F7FD0(void*) __asm__("Fn_71012F7FD0");
void Layout_71012F8070(void*) __asm__("Fn_71012F8070");

// 0x71012FA150
void Init_012FA150() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ACD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ACDC.SetIdFirst(0xF1735348);
    g_7101A8ACF0.Set(0x8E3F9FA5);
    g_7101A8AD04.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xCB53EE1D, Make_71012F7FD0, Layout_71012F8070);  // hot
}
