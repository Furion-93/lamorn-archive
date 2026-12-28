// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EBA0");
extern u32 gLinkNone __asm__("g_7101A8EB64"), gLinkThka __asm__("g_7101A8EB68"), gLinkComp __asm__("g_7101A8EB6C"),
    gLinkTemp __asm__("g_7101A8EB70");
extern u32 gStateNone __asm__("g_7101A8EB74"), gStateActv __asm__("g_7101A8EB78"), gStateIctv __asm__("g_7101A8EB7C");
extern u32 gMessageNone __asm__("g_7101A8EB80"), gMessageActv __asm__("g_7101A8EB84"),
    gMessageIctv __asm__("g_7101A8EB88"), gMessageXdel __asm__("g_7101A8EB8C"), gMessageLact __asm__("g_7101A8EB90"),
    gMessageTact __asm__("g_7101A8EB94"), gMessageAcmp __asm__("g_7101A8EB98"), gMessageIcmp __asm__("g_7101A8EB9C");
extern bool gRegistered __asm__("g_7101A8EBE4");
extern TypeHashAndId g_7101A8EBA8, g_7101A8EBBC, g_7101A8EBD0;
void Make_710099AB30(void*) __asm__("Fn_710099AB30");
void Layout_71009235B0(void*) __asm__("Fn_71009235B0");

// 0x7101304150
void Init_01304150() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EBA8.Set(0xF1735348);
    g_7101A8EBBC.Set(0x8E3F9FA5);
    g_7101A8EBD0.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x8E02A5B2, Make_710099AB30, Layout_71009235B0);  // hot
}
