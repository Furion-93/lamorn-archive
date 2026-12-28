// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A743AC"), gLinkThka __asm__("g_7101A743B0"), gLinkComp __asm__("g_7101A743B4"),
    gLinkTemp __asm__("g_7101A743B8");
extern u32 gStateNone __asm__("g_7101A743BC"), gStateActv __asm__("g_7101A743C0"), gStateIctv __asm__("g_7101A743C4");
extern u32 gMessageNone __asm__("g_7101A743C8"), gMessageActv __asm__("g_7101A743CC"),
    gMessageIctv __asm__("g_7101A743D0"), gMessageXdel __asm__("g_7101A743D4"), gMessageLact __asm__("g_7101A743D8"),
    gMessageTact __asm__("g_7101A743DC"), gMessageAcmp __asm__("g_7101A743E0"), gMessageIcmp __asm__("g_7101A743E4");
extern bool gRegistered __asm__("g_7101A74424");
extern TypeHashAndId g_7101A743E8, g_7101A743FC, g_7101A74410;
void Make_7100AEC4E0(void*) __asm__("Fn_7100AEC4E0");
void Layout_7100ABB110(void*) __asm__("Fn_7100ABB110");

// 0x71012CC880
void Init_012CC880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A743E8.Set(0xF1735348);
    g_7101A743FC.Set(0x8E3F9FA5);
    g_7101A74410.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xF13A3141, Make_7100AEC4E0, Layout_7100ABB110);  // hot
}
