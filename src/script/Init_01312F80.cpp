// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A965B8");
extern u32 gLinkNone __asm__("g_7101A96540"), gLinkThka __asm__("g_7101A96544"), gLinkComp __asm__("g_7101A96548"),
    gLinkTemp __asm__("g_7101A9654C");
extern u32 gStateNone __asm__("g_7101A96550"), gStateActv __asm__("g_7101A96554"), gStateIctv __asm__("g_7101A96558");
extern u32 gMessageNone __asm__("g_7101A9655C"), gMessageActv __asm__("g_7101A96560"),
    gMessageIctv __asm__("g_7101A96564"), gMessageXdel __asm__("g_7101A96568"), gMessageLact __asm__("g_7101A9656C"),
    gMessageTact __asm__("g_7101A96570"), gMessageAcmp __asm__("g_7101A96574"), gMessageIcmp __asm__("g_7101A96578");
extern bool gRegistered __asm__("g_7101A965C0");
extern TypeHashAndId g_7101A9657C, g_7101A96590, g_7101A965A4;
void Make_7100734620(void*) __asm__("Fn_7100734620");
void Layout_7100746520(void*) __asm__("Fn_7100746520");

// 0x7101312F80
void Init_01312F80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A9657C.Set(0xF1735348);
    g_7101A96590.Set(0x8E3F9FA5);
    g_7101A965A4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xAE9F65E1, Make_7100734620, Layout_7100746520);  // hot
}
