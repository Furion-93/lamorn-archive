// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019917FC");
extern u32 gLinkNone __asm__("g_710198FB4C"), gLinkThka __asm__("g_710198FB50"), gLinkComp __asm__("g_710198FB54"),
    gLinkTemp __asm__("g_710198FB58");
extern u32 gStateNone __asm__("g_710198FB5C"), gStateActv __asm__("g_710198FB60"), gStateIctv __asm__("g_710198FB64");
extern u32 gMessageNone __asm__("g_710198FB68"), gMessageActv __asm__("g_710198FB6C"),
    gMessageIctv __asm__("g_710198FB70"), gMessageXdel __asm__("g_710198FB74"), gMessageLact __asm__("g_710198FB78"),
    gMessageTact __asm__("g_710198FB7C"), gMessageAcmp __asm__("g_710198FB80"), gMessageIcmp __asm__("g_710198FB84");
extern bool gRegistered __asm__("g_7101991804");
extern TypeHashAndId g_710198FB88, g_710198FB9C, g_710198FBB0, g_710198FBC4;
extern u32 g_710198FBD8;
void Make_71009BFC30(void*) __asm__("Fn_71009BFC30");
void Layout_71009A8A60(void*) __asm__("Fn_71009A8A60");

// 0x7101124F80
void Init_01124F80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198FB88.Set(0x69D08E75);
    g_710198FB9C.Set(0xF1735348);
    g_710198FBB0.Set(0x8E3F9FA5);
    g_710198FBC4.Set(0x12D934F4);
    g_710198FBD8 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xA6491363, Make_71009BFC30, Layout_71009A8A60);  // hot
}
