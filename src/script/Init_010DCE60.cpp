// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198D884");
extern u32 gLinkNone __asm__("g_710198D848"), gLinkThka __asm__("g_710198D84C"), gLinkComp __asm__("g_710198D850"),
    gLinkTemp __asm__("g_710198D854");
extern u32 gStateNone __asm__("g_710198D858"), gStateActv __asm__("g_710198D85C"), gStateIctv __asm__("g_710198D860");
extern u32 gMessageNone __asm__("g_710198D864"), gMessageActv __asm__("g_710198D868"),
    gMessageIctv __asm__("g_710198D86C"), gMessageXdel __asm__("g_710198D870"), gMessageLact __asm__("g_710198D874"),
    gMessageTact __asm__("g_710198D878"), gMessageAcmp __asm__("g_710198D87C"), gMessageIcmp __asm__("g_710198D880");
extern bool gRegistered __asm__("g_710198D8D0");
extern TypeHashAndId g_710198D88C, g_710198D8A0, g_710198D8B4;
extern u64a4 g_710198D8C8;
void Make_710076D2B0(void*) __asm__("Fn_710076D2B0");
void Layout_7100868C20(void*) __asm__("Fn_7100868C20");

// 0x71010DCE60
void Init_010DCE60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198D88C.Set(0xF1735348);
    g_710198D8A0.Set(0x8E3F9FA5);
    g_710198D8B4.Set(0x12D934F4);
    g_710198D8C8 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC1F7EEC5, Make_710076D2B0, Layout_7100868C20);  // hot
}
