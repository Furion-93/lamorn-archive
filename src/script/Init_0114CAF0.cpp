// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199B9F8");
extern u32 gLinkNone __asm__("g_710199B980"), gLinkThka __asm__("g_710199B984"), gLinkComp __asm__("g_710199B988"),
    gLinkTemp __asm__("g_710199B98C");
extern u32 gStateNone __asm__("g_710199B990"), gStateActv __asm__("g_710199B994"), gStateIctv __asm__("g_710199B998");
extern u32 gMessageNone __asm__("g_710199B99C"), gMessageActv __asm__("g_710199B9A0"),
    gMessageIctv __asm__("g_710199B9A4"), gMessageXdel __asm__("g_710199B9A8"), gMessageLact __asm__("g_710199B9AC"),
    gMessageTact __asm__("g_710199B9B0"), gMessageAcmp __asm__("g_710199B9B4"), gMessageIcmp __asm__("g_710199B9B8");
extern bool gRegistered __asm__("g_710199BA00");
extern TypeHashAndId g_710199B9BC, g_710199B9D0, g_710199B9E4;
void Make_710114BD80(void*) __asm__("Fn_710114BD80");
void Layout_710114BE20(void*) __asm__("Fn_710114BE20");

// 0x710114CAF0
void Init_0114CAF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710199B9BC.Set(0xF1735348);
    g_710199B9D0.Set(0x8E3F9FA5);
    g_710199B9E4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xFD6DE071, Make_710114BD80, Layout_710114BE20);  // hot
}
