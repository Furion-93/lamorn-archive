// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F1E0");
extern u32 gLinkNone __asm__("g_710198F168"), gLinkThka __asm__("g_710198F16C"), gLinkComp __asm__("g_710198F170"),
    gLinkTemp __asm__("g_710198F174");
extern u32 gStateNone __asm__("g_710198F178"), gStateActv __asm__("g_710198F17C"), gStateIctv __asm__("g_710198F180");
extern u32 gMessageNone __asm__("g_710198F184"), gMessageActv __asm__("g_710198F188"),
    gMessageIctv __asm__("g_710198F18C"), gMessageXdel __asm__("g_710198F190"), gMessageLact __asm__("g_710198F194"),
    gMessageTact __asm__("g_710198F198"), gMessageAcmp __asm__("g_710198F19C"), gMessageIcmp __asm__("g_710198F1A0");
extern bool gRegistered __asm__("g_710198F1FC");
extern TypeHashAndId g_710198F1A4, g_710198F1B8, g_710198F1CC, g_710198F1E8;
void Make_710110BB10(void*) __asm__("Fn_710110BB10");
void Layout_710110BBB0(void*) __asm__("Fn_710110BBB0");

// 0x710110CB90
void Init_0110CB90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F1A4.Set(0xF1735348);
    g_710198F1B8.Set(0x8E3F9FA5);
    g_710198F1CC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F1E8.Set(0x69D08E75);
    gRegistered = RegisterType(0xAEC4C18B, Make_710110BB10, Layout_710110BBB0);  // hot
}
