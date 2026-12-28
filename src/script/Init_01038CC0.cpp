// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974670"), gLinkThka __asm__("g_7101974674"), gLinkComp __asm__("g_7101974678"),
    gLinkTemp __asm__("g_710197467C");
extern u32 gStateNone __asm__("g_7101974680"), gStateActv __asm__("g_7101974684"), gStateIctv __asm__("g_7101974688");
extern u32 gMessageNone __asm__("g_710197468C"), gMessageActv __asm__("g_7101974690"),
    gMessageIctv __asm__("g_7101974694"), gMessageXdel __asm__("g_7101974698"), gMessageLact __asm__("g_710197469C"),
    gMessageTact __asm__("g_71019746A0"), gMessageAcmp __asm__("g_71019746A4"), gMessageIcmp __asm__("g_71019746A8");
extern bool gRegistered __asm__("g_71019746AC");
void Make_71008CB790(void*) __asm__("Fn_71008CB790");
void Layout_7100929CC0(void*) __asm__("Fn_7100929CC0");

// 0x7101038CC0
void Init_01038CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4CE75AE1, Make_71008CB790, Layout_7100929CC0);  // hot
}
