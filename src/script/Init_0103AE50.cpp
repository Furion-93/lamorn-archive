// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197486C"), gLinkThka __asm__("g_7101974870"), gLinkComp __asm__("g_7101974874"),
    gLinkTemp __asm__("g_7101974878");
extern u32 gStateNone __asm__("g_710197487C"), gStateActv __asm__("g_7101974880"), gStateIctv __asm__("g_7101974884");
extern u32 gMessageNone __asm__("g_7101974888"), gMessageActv __asm__("g_710197488C"),
    gMessageIctv __asm__("g_7101974890"), gMessageXdel __asm__("g_7101974894"), gMessageLact __asm__("g_7101974898"),
    gMessageTact __asm__("g_710197489C"), gMessageAcmp __asm__("g_71019748A0"), gMessageIcmp __asm__("g_71019748A4");
extern bool gRegistered __asm__("g_71019748A8");
void Make_7100C50740(void*) __asm__("Fn_7100C50740");
void SkipPropsSizeAlignC50850(void*) __asm__("_Z24SkipPropsSizeAlignC50850R12CInputStream");

// 0x710103AE50
void Init_0103AE50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2CEF3D77, Make_7100C50740, SkipPropsSizeAlignC50850);  // hot
}
