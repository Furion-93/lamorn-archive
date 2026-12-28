// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198F74C"), gLinkThka __asm__("g_710198F750"), gLinkComp __asm__("g_710198F754"),
    gLinkTemp __asm__("g_710198F758");
extern u32 gStateNone __asm__("g_710198F75C"), gStateActv __asm__("g_710198F760"), gStateIctv __asm__("g_710198F764");
extern u32 gMessageNone __asm__("g_710198F768"), gMessageActv __asm__("g_710198F76C"),
    gMessageIctv __asm__("g_710198F770"), gMessageXdel __asm__("g_710198F774"), gMessageLact __asm__("g_710198F778"),
    gMessageTact __asm__("g_710198F77C"), gMessageAcmp __asm__("g_710198F780"), gMessageIcmp __asm__("g_710198F784");
extern bool gRegistered __asm__("g_710198F7C4");
extern TypeHashAndId g_710198F788, g_710198F79C, g_710198F7B0;
void Make_7100C77E30(void*) __asm__("Fn_7100C77E30");
void Layout_7100C77F30(void*) __asm__("fn_7100C77F30");

// 0x710111BD40
void Init_0111BD40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F788.Set(0xF1735348);
    g_710198F79C.Set(0x8E3F9FA5);
    g_710198F7B0.Set(0x12D934F4);
    gRegistered = RegisterType(0x0B4564BB, Make_7100C77E30, Layout_7100C77F30);  // hot
}
