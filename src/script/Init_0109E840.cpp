// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019868E4");
extern u32 gLinkNone __asm__("g_710198686C"), gLinkThka __asm__("g_7101986870"), gLinkComp __asm__("g_7101986874"),
    gLinkTemp __asm__("g_7101986878");
extern u32 gStateNone __asm__("g_710198687C"), gStateActv __asm__("g_7101986880"), gStateIctv __asm__("g_7101986884");
extern u32 gMessageNone __asm__("g_7101986888"), gMessageActv __asm__("g_710198688C"),
    gMessageIctv __asm__("g_7101986890"), gMessageXdel __asm__("g_7101986894"), gMessageLact __asm__("g_7101986898"),
    gMessageTact __asm__("g_710198689C"), gMessageAcmp __asm__("g_71019868A0"), gMessageIcmp __asm__("g_71019868A4");
extern bool gRegistered __asm__("g_71019868EC");
extern TypeHashAndId g_71019868A8, g_71019868BC, g_71019868D0;
void Make_7100A67A90(void*) __asm__("Fn_7100A67A90");
void Layout_71009D4330(void*) __asm__("Fn_71009D4330");

// 0x710109E840
void Init_0109E840() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019868A8.Set(0xF1735348);
    g_71019868BC.Set(0x8E3F9FA5);
    g_71019868D0.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x06D32AAE, Make_7100A67A90, Layout_71009D4330);  // hot
}
