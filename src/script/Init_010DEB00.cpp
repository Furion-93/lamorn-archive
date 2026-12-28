// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198DA64");
extern u32 gLinkNone __asm__("g_710198D9EC"), gLinkThka __asm__("g_710198D9F0"), gLinkComp __asm__("g_710198D9F4"),
    gLinkTemp __asm__("g_710198D9F8");
extern u32 gStateNone __asm__("g_710198D9FC"), gStateActv __asm__("g_710198DA00"), gStateIctv __asm__("g_710198DA04");
extern u32 gMessageNone __asm__("g_710198DA08"), gMessageActv __asm__("g_710198DA0C"),
    gMessageIctv __asm__("g_710198DA10"), gMessageXdel __asm__("g_710198DA14"), gMessageLact __asm__("g_710198DA18"),
    gMessageTact __asm__("g_710198DA1C"), gMessageAcmp __asm__("g_710198DA20"), gMessageIcmp __asm__("g_710198DA24");
extern bool gRegistered __asm__("g_710198DA74");
extern TypeHashAndId g_710198DA28, g_710198DA3C, g_710198DA50;
extern u64a4 g_710198DA6C;
void Make_7100774170(void*) __asm__("Fn_7100774170");
void Layout_710080AB90(void*) __asm__("Fn_710080AB90");

// 0x71010DEB00
void Init_010DEB00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198DA28.Set(0xF1735348);
    g_710198DA3C.Set(0x8E3F9FA5);
    g_710198DA50.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198DA6C = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xEDAAA59F, Make_7100774170, Layout_710080AB90);  // hot
}
