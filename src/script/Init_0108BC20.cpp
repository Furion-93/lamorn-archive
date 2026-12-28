// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197948C"), gLinkThka __asm__("g_7101979490"), gLinkComp __asm__("g_7101979494"),
    gLinkTemp __asm__("g_7101979498");
extern u32 gStateNone __asm__("g_710197949C"), gStateActv __asm__("g_71019794A0"), gStateIctv __asm__("g_71019794A4");
extern u32 gMessageNone __asm__("g_71019794A8"), gMessageActv __asm__("g_71019794AC"),
    gMessageIctv __asm__("g_71019794B0"), gMessageXdel __asm__("g_71019794B4"), gMessageLact __asm__("g_71019794B8"),
    gMessageTact __asm__("g_71019794BC"), gMessageAcmp __asm__("g_71019794C0"), gMessageIcmp __asm__("g_71019794C4");
extern bool gRegistered __asm__("g_7101979504");
extern TypeHashAndId g_71019794C8, g_71019794DC, g_71019794F0;
void Make_710108B1B0(void*) __asm__("Fn_710108B1B0");
void Layout_710108B250(void*) __asm__("Fn_710108B250");

// 0x710108BC20
void Init_0108BC20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019794C8.Set(0xF1735348);
    g_71019794DC.Set(0x8E3F9FA5);
    g_71019794F0.Set(0x12D934F4);
    gRegistered = RegisterType(0xFB1B9078, Make_710108B1B0, Layout_710108B250);  // hot
}
