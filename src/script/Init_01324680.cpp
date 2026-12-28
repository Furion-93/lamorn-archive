// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98DB0");
extern u32 gLinkNone __asm__("g_7101A98D74"), gLinkThka __asm__("g_7101A98D78"), gLinkComp __asm__("g_7101A98D7C"),
    gLinkTemp __asm__("g_7101A98D80");
extern u32 gStateNone __asm__("g_7101A98D84"), gStateActv __asm__("g_7101A98D88"), gStateIctv __asm__("g_7101A98D8C");
extern u32 gMessageNone __asm__("g_7101A98D90"), gMessageActv __asm__("g_7101A98D94"),
    gMessageIctv __asm__("g_7101A98D98"), gMessageXdel __asm__("g_7101A98D9C"), gMessageLact __asm__("g_7101A98DA0"),
    gMessageTact __asm__("g_7101A98DA4"), gMessageAcmp __asm__("g_7101A98DA8"), gMessageIcmp __asm__("g_7101A98DAC");
extern bool gRegistered __asm__("g_7101A98E10");
extern u64a4 g_7101A98DB8;
extern TypeHashAndId g_7101A98DC0, g_7101A98DD4, g_7101A98DE8, g_7101A98DFC;
void Make_7100AFD320(void*) __asm__("Fn_7100AFD320");
void Layout_7100B27CE0(void*) __asm__("Fn_7100B27CE0");

// 0x7101324680
void Init_01324680() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A98DB8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98DC0.SetIdFirst(0x69D08E75);
    g_7101A98DD4.Set(0xF1735348);
    g_7101A98DE8.Set(0x8E3F9FA5);
    g_7101A98DFC.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x134847A1, Make_7100AFD320, Layout_7100B27CE0);  // hot
}
