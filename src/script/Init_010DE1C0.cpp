// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198D99C");
extern u32 gLinkNone __asm__("g_710198D960"), gLinkThka __asm__("g_710198D964"), gLinkComp __asm__("g_710198D968"),
    gLinkTemp __asm__("g_710198D96C");
extern u32 gStateNone __asm__("g_710198D970"), gStateActv __asm__("g_710198D974"), gStateIctv __asm__("g_710198D978");
extern u32 gMessageNone __asm__("g_710198D97C"), gMessageActv __asm__("g_710198D980"),
    gMessageIctv __asm__("g_710198D984"), gMessageXdel __asm__("g_710198D988"), gMessageLact __asm__("g_710198D98C"),
    gMessageTact __asm__("g_710198D990"), gMessageAcmp __asm__("g_710198D994"), gMessageIcmp __asm__("g_710198D998");
extern bool gRegistered __asm__("g_710198D9E8");
extern u64a4 g_710198D9A4;
extern TypeHashAndId g_710198D9AC, g_710198D9C0, g_710198D9D4;
void Make_71007D25B0(void*) __asm__("Fn_71007D25B0");
void Layout_710090EA70(void*) __asm__("Fn_710090EA70");

// 0x71010DE1C0
void Init_010DE1C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198D9A4 = 0xFFFFFFFFFFFFFFFF;
    g_710198D9AC.SetIdFirst(0xF1735348);
    g_710198D9C0.Set(0x8E3F9FA5);
    g_710198D9D4.Set(0x12D934F4);
    gRegistered = RegisterType(0x35C71ABC, Make_71007D25B0, Layout_710090EA70);  // hot
}
