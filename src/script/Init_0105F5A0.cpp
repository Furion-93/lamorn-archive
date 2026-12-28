// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975FF4"), gLinkThka __asm__("g_7101975FF8"), gLinkComp __asm__("g_7101975FFC"),
    gLinkTemp __asm__("g_7101976000");
extern u32 gStateNone __asm__("g_7101976004"), gStateActv __asm__("g_7101976008"), gStateIctv __asm__("g_710197600C");
extern u32 gMessageNone __asm__("g_7101976010"), gMessageActv __asm__("g_7101976014"),
    gMessageIctv __asm__("g_7101976018"), gMessageXdel __asm__("g_710197601C"), gMessageLact __asm__("g_7101976020"),
    gMessageTact __asm__("g_7101976024"), gMessageAcmp __asm__("g_7101976028"), gMessageIcmp __asm__("g_710197602C");
extern bool gRegistered __asm__("g_710197606C");
extern TypeHashAndId g_7101976030, g_7101976044, g_7101976058;
void Make_7100C544C0(void*) __asm__("Fn_7100C544C0");
void Layout_710105F0C0(void*) __asm__("fn_710105F0C0");

// 0x710105F5A0
void Init_0105F5A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101976030.Set(0xF1735348);
    g_7101976044.Set(0x8E3F9FA5);
    g_7101976058.Set(0x12D934F4);
    gRegistered = RegisterType(0x9AA1E4BD, Make_7100C544C0, Layout_710105F0C0);  // hot
}
