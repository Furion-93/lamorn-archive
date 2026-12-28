// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B9598");
extern u32 gLinkNone __asm__("g_71019B955C"), gLinkThka __asm__("g_71019B9560"), gLinkComp __asm__("g_71019B9564"),
    gLinkTemp __asm__("g_71019B9568");
extern u32 gStateNone __asm__("g_71019B956C"), gStateActv __asm__("g_71019B9570"), gStateIctv __asm__("g_71019B9574");
extern u32 gMessageNone __asm__("g_71019B9578"), gMessageActv __asm__("g_71019B957C"),
    gMessageIctv __asm__("g_71019B9580"), gMessageXdel __asm__("g_71019B9584"), gMessageLact __asm__("g_71019B9588"),
    gMessageTact __asm__("g_71019B958C"), gMessageAcmp __asm__("g_71019B9590"), gMessageIcmp __asm__("g_71019B9594");
extern bool gRegistered __asm__("g_71019B95DC");
extern TypeHashAndId g_71019B95A0, g_71019B95B4, g_71019B95C8;
void Make_710071DDE0(void*) __asm__("Fn_710071DDE0");
void Layout_710079E190(void*) __asm__("Fn_710079E190");

// 0x71011B3000
void Init_011B3000() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019B95A0.Set(0xF1735348);
    g_71019B95B4.Set(0x8E3F9FA5);
    g_71019B95C8.Set(0x12D934F4);
    gRegistered = RegisterType(0x2207AE6B, Make_710071DDE0, Layout_710079E190);  // hot
}
