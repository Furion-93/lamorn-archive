// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199B8F0");
extern u32 gLinkNone __asm__("g_710199B878"), gLinkThka __asm__("g_710199B87C"), gLinkComp __asm__("g_710199B880"),
    gLinkTemp __asm__("g_710199B884");
extern u32 gStateNone __asm__("g_710199B888"), gStateActv __asm__("g_710199B88C"), gStateIctv __asm__("g_710199B890");
extern u32 gMessageNone __asm__("g_710199B894"), gMessageActv __asm__("g_710199B898"),
    gMessageIctv __asm__("g_710199B89C"), gMessageXdel __asm__("g_710199B8A0"), gMessageLact __asm__("g_710199B8A4"),
    gMessageTact __asm__("g_710199B8A8"), gMessageAcmp __asm__("g_710199B8AC"), gMessageIcmp __asm__("g_710199B8B0");
extern bool gRegistered __asm__("g_710199B8F8");
extern TypeHashAndId g_710199B8B4, g_710199B8C8, g_710199B8DC;
void Make_71009EC3B0(void*) __asm__("Fn_71009EC3B0");
void Layout_7100A55FE0(void*) __asm__("Fn_7100A55FE0");

// 0x710114A7A0
void Init_0114A7A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710199B8B4.Set(0xF1735348);
    g_710199B8C8.Set(0x8E3F9FA5);
    g_710199B8DC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x2BFBE0B6, Make_71009EC3B0, Layout_7100A55FE0);  // hot
}
