// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F700");
extern u32 gLinkNone __asm__("g_710198F674"), gLinkThka __asm__("g_710198F678"), gLinkComp __asm__("g_710198F67C"),
    gLinkTemp __asm__("g_710198F680");
extern u32 gStateNone __asm__("g_710198F684"), gStateActv __asm__("g_710198F688"), gStateIctv __asm__("g_710198F68C");
extern u32 gMessageNone __asm__("g_710198F690"), gMessageActv __asm__("g_710198F694"),
    gMessageIctv __asm__("g_710198F698"), gMessageXdel __asm__("g_710198F69C"), gMessageLact __asm__("g_710198F6A0"),
    gMessageTact __asm__("g_710198F6A4"), gMessageAcmp __asm__("g_710198F6A8"), gMessageIcmp __asm__("g_710198F6AC");
extern bool gRegistered __asm__("g_710198F708");
extern TypeHashAndId g_710198F6B0, g_710198F6C4, g_710198F6D8, g_710198F6EC;
void Make_710111A640(void*) __asm__("Fn_710111A640");
void Layout_710111A6E0(void*) __asm__("Fn_710111A6E0");

// 0x710111ACF0
void Init_0111ACF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F6B0.Set(0xF1735348);
    g_710198F6C4.Set(0x8E3F9FA5);
    g_710198F6D8.Set(0x12D934F4);
    g_710198F6EC.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xD24F5784, Make_710111A640, Layout_710111A6E0);  // hot
}
