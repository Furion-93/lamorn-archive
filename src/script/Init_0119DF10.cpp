// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABE38"), gLinkThka __asm__("g_71019ABE3C"), gLinkComp __asm__("g_71019ABE40"),
    gLinkTemp __asm__("g_71019ABE44");
extern u32 gStateNone __asm__("g_71019ABE48"), gStateActv __asm__("g_71019ABE4C"), gStateIctv __asm__("g_71019ABE50");
extern u32 gMessageNone __asm__("g_71019ABE54"), gMessageActv __asm__("g_71019ABE58"),
    gMessageIctv __asm__("g_71019ABE5C"), gMessageXdel __asm__("g_71019ABE60"), gMessageLact __asm__("g_71019ABE64"),
    gMessageTact __asm__("g_71019ABE68"), gMessageAcmp __asm__("g_71019ABE6C"), gMessageIcmp __asm__("g_71019ABE70");
extern bool gRegistered __asm__("g_71019ABEB0");
extern TypeHashAndId g_71019ABE74, g_71019ABE88, g_71019ABE9C;
void Make_7100626940(void*) __asm__("Fn_7100626940");
void Layout_7100794730(void*) __asm__("Fn_7100794730");

// 0x710119DF10
void Init_0119DF10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019ABE74.Set(0xF1735348);
    g_71019ABE88.Set(0x8E3F9FA5);
    g_71019ABE9C.Set(0x12D934F4);
    gRegistered = RegisterType(0x5C4340BF, Make_7100626940, Layout_7100794730);  // hot
}
