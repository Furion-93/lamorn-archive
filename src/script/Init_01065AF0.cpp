// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197642C"), gLinkThka __asm__("g_7101976430"), gLinkComp __asm__("g_7101976434"),
    gLinkTemp __asm__("g_7101976438");
extern u32 gStateNone __asm__("g_710197643C"), gStateActv __asm__("g_7101976440"), gStateIctv __asm__("g_7101976444");
extern u32 gMessageNone __asm__("g_7101976448"), gMessageActv __asm__("g_710197644C"),
    gMessageIctv __asm__("g_7101976450"), gMessageXdel __asm__("g_7101976454"), gMessageLact __asm__("g_7101976458"),
    gMessageTact __asm__("g_710197645C"), gMessageAcmp __asm__("g_7101976460"), gMessageIcmp __asm__("g_7101976464");
extern bool gRegistered __asm__("g_71019764A4");
extern TypeHashAndId g_7101976468, g_710197647C, g_7101976490;
void Make_71008252E0(void*) __asm__("Fn_71008252E0");
void Layout_71008A2B70(void*) __asm__("Fn_71008A2B70");

// 0x7101065AF0
void Init_01065AF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101976468.Set(0xF1735348);
    g_710197647C.Set(0x8E3F9FA5);
    g_7101976490.Set(0x12D934F4);
    gRegistered = RegisterType(0xA100D92E, Make_71008252E0, Layout_71008A2B70);  // hot
}
