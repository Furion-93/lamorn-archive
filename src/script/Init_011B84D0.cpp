// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB66C");
extern u32 gLinkNone __asm__("g_71019BB630"), gLinkThka __asm__("g_71019BB634"), gLinkComp __asm__("g_71019BB638"),
    gLinkTemp __asm__("g_71019BB63C");
extern u32 gStateNone __asm__("g_71019BB640"), gStateActv __asm__("g_71019BB644"), gStateIctv __asm__("g_71019BB648");
extern u32 gMessageNone __asm__("g_71019BB64C"), gMessageActv __asm__("g_71019BB650"),
    gMessageIctv __asm__("g_71019BB654"), gMessageXdel __asm__("g_71019BB658"), gMessageLact __asm__("g_71019BB65C"),
    gMessageTact __asm__("g_71019BB660"), gMessageAcmp __asm__("g_71019BB664"), gMessageIcmp __asm__("g_71019BB668");
extern bool gRegistered __asm__("g_71019BB6B0");
extern TypeHashAndId g_71019BB674, g_71019BB688, g_71019BB69C;
void Make_7100704FB0(void*) __asm__("Fn_7100704FB0");
void Layout_7100781A20(void*) __asm__("Fn_7100781A20");

// 0x71011B84D0
void Init_011B84D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB674.Set(0xF1735348);
    g_71019BB688.Set(0x8E3F9FA5);
    g_71019BB69C.Set(0x12D934F4);
    gRegistered = RegisterType(0x146C057F, Make_7100704FB0, Layout_7100781A20);  // hot
}
