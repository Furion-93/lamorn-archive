// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A77E2C"), gLinkThka __asm__("g_7101A77E30"), gLinkComp __asm__("g_7101A77E34"),
    gLinkTemp __asm__("g_7101A77E38");
extern u32 gStateNone __asm__("g_7101A77E3C"), gStateActv __asm__("g_7101A77E40"), gStateIctv __asm__("g_7101A77E44");
extern u32 gMessageNone __asm__("g_7101A77E48"), gMessageActv __asm__("g_7101A77E4C"),
    gMessageIctv __asm__("g_7101A77E50"), gMessageXdel __asm__("g_7101A77E54"), gMessageLact __asm__("g_7101A77E58"),
    gMessageTact __asm__("g_7101A77E5C"), gMessageAcmp __asm__("g_7101A77E60"), gMessageIcmp __asm__("g_7101A77E64");
extern bool gRegistered __asm__("g_7101A77EA4");
extern TypeHashAndId g_7101A77E68, g_7101A77E7C, g_7101A77E90;
void Make_7100CFE680(void*) __asm__("_Z10InitCFE680P9ObjCFE680");
void Layout_7100CFE7B0(void*) __asm__("fn_7100CFE7B0");

// 0x71012D3280
void Init_012D3280() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A77E68.Set(0xF1735348);
    g_7101A77E7C.Set(0x8E3F9FA5);
    g_7101A77E90.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xC5175FE0, Make_7100CFE680, Layout_7100CFE7B0);  // hot
}
