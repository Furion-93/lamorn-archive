// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AE8B0"), gLinkThka __asm__("g_71019AE8B4"), gLinkComp __asm__("g_71019AE8B8"),
    gLinkTemp __asm__("g_71019AE8BC");
extern u32 gStateNone __asm__("g_71019AE8C0"), gStateActv __asm__("g_71019AE8C4"), gStateIctv __asm__("g_71019AE8C8");
extern u32 gMessageNone __asm__("g_71019AE8CC"), gMessageActv __asm__("g_71019AE8D0"),
    gMessageIctv __asm__("g_71019AE8D4"), gMessageXdel __asm__("g_71019AE8D8"), gMessageLact __asm__("g_71019AE8DC"),
    gMessageTact __asm__("g_71019AE8E0"), gMessageAcmp __asm__("g_71019AE8E4"), gMessageIcmp __asm__("g_71019AE8E8");
extern bool gRegistered __asm__("g_71019AE928");
extern TypeHashAndId g_71019AE8EC, g_71019AE900, g_71019AE914;
extern u32 g_71019ACC8C;
void Make_71009F6810(void*) __asm__("Fn_71009F6810");
void Layout_710096E290(void*) __asm__("Fn_710096E290");

// 0x71011AC510
void Init_011AC510() {
    g_71019ACC8C = 0;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019AE8EC.Set(0xF1735348);
    g_71019AE900.Set(0x8E3F9FA5);
    g_71019AE914.Set(0x12D934F4);
    gRegistered = RegisterType(0xE2538D99, Make_71009F6810, Layout_710096E290);  // hot
}
