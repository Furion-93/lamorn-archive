// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199B974");
extern u32 gLinkNone __asm__("g_710199B8FC"), gLinkThka __asm__("g_710199B900"), gLinkComp __asm__("g_710199B904"),
    gLinkTemp __asm__("g_710199B908");
extern u32 gStateNone __asm__("g_710199B90C"), gStateActv __asm__("g_710199B910"), gStateIctv __asm__("g_710199B914");
extern u32 gMessageNone __asm__("g_710199B918"), gMessageActv __asm__("g_710199B91C"),
    gMessageIctv __asm__("g_710199B920"), gMessageXdel __asm__("g_710199B924"), gMessageLact __asm__("g_710199B928"),
    gMessageTact __asm__("g_710199B92C"), gMessageAcmp __asm__("g_710199B930"), gMessageIcmp __asm__("g_710199B934");
extern bool gRegistered __asm__("g_710199B97C");
extern TypeHashAndId g_710199B938, g_710199B94C, g_710199B960;
void Make_710114A990(void*) __asm__("Fn_710114A990");
void Layout_710114AA30(void*) __asm__("Fn_710114AA30");

// 0x710114BB90
void Init_0114BB90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710199B938.Set(0xF1735348);
    g_710199B94C.Set(0x8E3F9FA5);
    g_710199B960.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x0096A13B, Make_710114A990, Layout_710114AA30);  // hot
}
