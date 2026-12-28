// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974470"), gLinkThka __asm__("g_7101974474"), gLinkComp __asm__("g_7101974478"),
    gLinkTemp __asm__("g_710197447C");
extern u32 gStateNone __asm__("g_7101974480"), gStateActv __asm__("g_7101974484"), gStateIctv __asm__("g_7101974488");
extern u32 gMessageNone __asm__("g_710197448C"), gMessageActv __asm__("g_7101974490"),
    gMessageIctv __asm__("g_7101974494"), gMessageXdel __asm__("g_7101974498"), gMessageLact __asm__("g_710197449C"),
    gMessageTact __asm__("g_71019744A0"), gMessageAcmp __asm__("g_71019744A4"), gMessageIcmp __asm__("g_71019744A8");
extern bool gRegistered __asm__("g_71019744AC");
void Make_7100C4FE60(void*) __asm__("Fn_7100C4FE60");
void SkipPropsSizeAlignCalls(void*) __asm__("_Z23SkipPropsSizeAlignCallsR12CInputStream");

// 0x7101035B30
void Init_01035B30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3346656E, Make_7100C4FE60, SkipPropsSizeAlignCalls);  // hot
}
