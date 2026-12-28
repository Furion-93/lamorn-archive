// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019847B4");
extern u32 gLinkNone __asm__("g_7101984778"), gLinkThka __asm__("g_710198477C"), gLinkComp __asm__("g_7101984780"),
    gLinkTemp __asm__("g_7101984784");
extern u32 gStateNone __asm__("g_7101984788"), gStateActv __asm__("g_710198478C"), gStateIctv __asm__("g_7101984790");
extern u32 gMessageNone __asm__("g_7101984794"), gMessageActv __asm__("g_7101984798"),
    gMessageIctv __asm__("g_710198479C"), gMessageXdel __asm__("g_71019847A0"), gMessageLact __asm__("g_71019847A4"),
    gMessageTact __asm__("g_71019847A8"), gMessageAcmp __asm__("g_71019847AC"), gMessageIcmp __asm__("g_71019847B0");
extern bool gRegistered __asm__("g_71019847F8");
extern TypeHashAndId g_71019847BC, g_71019847D0, g_71019847E4;
void Make_7101098150(void*) __asm__("Fn_7101098150");
void Layout_71010981F0(void*) __asm__("Fn_71010981F0");

// 0x7101098930
void Init_01098930() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019847BC.Set(0xF1735348);
    g_71019847D0.Set(0x8E3F9FA5);
    g_71019847E4.Set(0x12D934F4);
    gRegistered = RegisterType(0xEC382EE2, Make_7101098150, Layout_71010981F0);  // hot
}
