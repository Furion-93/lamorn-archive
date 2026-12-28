// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979508"), gLinkThka __asm__("g_710197950C"), gLinkComp __asm__("g_7101979510"),
    gLinkTemp __asm__("g_7101979514");
extern u32 gStateNone __asm__("g_7101979518"), gStateActv __asm__("g_710197951C"), gStateIctv __asm__("g_7101979520");
extern u32 gMessageNone __asm__("g_7101979524"), gMessageActv __asm__("g_7101979528"),
    gMessageIctv __asm__("g_710197952C"), gMessageXdel __asm__("g_7101979530"), gMessageLact __asm__("g_7101979534"),
    gMessageTact __asm__("g_7101979538"), gMessageAcmp __asm__("g_710197953C"), gMessageIcmp __asm__("g_7101979540");
extern bool gRegistered __asm__("g_7101979580");
extern TypeHashAndId g_7101979544, g_7101979558, g_710197956C;
void Make_71008F6320(void*) __asm__("Fn_71008F6320");
void Layout_710081FF30(void*) __asm__("Fn_710081FF30");

// 0x710108C210
void Init_0108C210() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101979544.Set(0xF1735348);
    g_7101979558.Set(0x8E3F9FA5);
    g_710197956C.Set(0x12D934F4);
    gRegistered = RegisterType(0x1C4DFC86, Make_71008F6320, Layout_710081FF30);  // hot
}
