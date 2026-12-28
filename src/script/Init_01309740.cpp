// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EF68");
extern u32 gLinkNone __asm__("g_7101A8EF2C"), gLinkThka __asm__("g_7101A8EF30"), gLinkComp __asm__("g_7101A8EF34"),
    gLinkTemp __asm__("g_7101A8EF38");
extern u32 gStateNone __asm__("g_7101A8EF3C"), gStateActv __asm__("g_7101A8EF40"), gStateIctv __asm__("g_7101A8EF44");
extern u32 gMessageNone __asm__("g_7101A8EF48"), gMessageActv __asm__("g_7101A8EF4C"),
    gMessageIctv __asm__("g_7101A8EF50"), gMessageXdel __asm__("g_7101A8EF54"), gMessageLact __asm__("g_7101A8EF58"),
    gMessageTact __asm__("g_7101A8EF5C"), gMessageAcmp __asm__("g_7101A8EF60"), gMessageIcmp __asm__("g_7101A8EF64");
extern bool gRegistered __asm__("g_7101A8EFAC");
extern TypeHashAndId g_7101A8EF70, g_7101A8EF84, g_7101A8EF98;
void Make_7100A74740(void*) __asm__("Fn_7100A74740");
void Layout_7100A73E80(void*) __asm__("Fn_7100A73E80");

// 0x7101309740
void Init_01309740() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EF70.Set(0xF1735348);
    g_7101A8EF84.Set(0x8E3F9FA5);
    g_7101A8EF98.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x290DF89E, Make_7100A74740, Layout_7100A73E80);  // hot
}
