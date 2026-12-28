// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98E50");
extern u32 gLinkNone __asm__("g_7101A98E14"), gLinkThka __asm__("g_7101A98E18"), gLinkComp __asm__("g_7101A98E1C"),
    gLinkTemp __asm__("g_7101A98E20");
extern u32 gStateNone __asm__("g_7101A98E24"), gStateActv __asm__("g_7101A98E28"), gStateIctv __asm__("g_7101A98E2C");
extern u32 gMessageNone __asm__("g_7101A98E30"), gMessageActv __asm__("g_7101A98E34"),
    gMessageIctv __asm__("g_7101A98E38"), gMessageXdel __asm__("g_7101A98E3C"), gMessageLact __asm__("g_7101A98E40"),
    gMessageTact __asm__("g_7101A98E44"), gMessageAcmp __asm__("g_7101A98E48"), gMessageIcmp __asm__("g_7101A98E4C");
extern bool gRegistered __asm__("g_7101A98E9C");
extern u64a4 g_7101A98E58;
extern TypeHashAndId g_7101A98E60, g_7101A98E74, g_7101A98E88;
void Make_7101324910(void*) __asm__("Fn_7101324910");
void Layout_71013249B0(void*) __asm__("Fn_71013249B0");

// 0x71013250C0
void Init_013250C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A98E58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98E60.SetIdFirst(0xF1735348);
    g_7101A98E74.Set(0x8E3F9FA5);
    g_7101A98E88.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x61B143BE, Make_7101324910, Layout_71013249B0);  // hot
}
