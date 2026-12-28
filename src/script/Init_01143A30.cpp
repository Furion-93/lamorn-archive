// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199995C");
extern u32 gLinkNone __asm__("g_71019998E4"), gLinkThka __asm__("g_71019998E8"), gLinkComp __asm__("g_71019998EC"),
    gLinkTemp __asm__("g_71019998F0");
extern u32 gStateNone __asm__("g_71019998F4"), gStateActv __asm__("g_71019998F8"), gStateIctv __asm__("g_71019998FC");
extern u32 gMessageNone __asm__("g_7101999900"), gMessageActv __asm__("g_7101999904"),
    gMessageIctv __asm__("g_7101999908"), gMessageXdel __asm__("g_710199990C"), gMessageLact __asm__("g_7101999910"),
    gMessageTact __asm__("g_7101999914"), gMessageAcmp __asm__("g_7101999918"), gMessageIcmp __asm__("g_710199991C");
extern bool gRegistered __asm__("g_7101999964");
extern TypeHashAndId g_7101999920, g_7101999934, g_7101999948;
void Make_7100C82B50(void*) __asm__("Fn_7100C82B50");
void MeasurePropsC82D00(void*) __asm__("_Z18MeasurePropsC82D00R12CInputStream");

// 0x7101143A30
void Init_01143A30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999920.Set(0xF1735348);
    g_7101999934.Set(0x8E3F9FA5);
    g_7101999948.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x20073581, Make_7100C82B50, MeasurePropsC82D00);  // hot
}
