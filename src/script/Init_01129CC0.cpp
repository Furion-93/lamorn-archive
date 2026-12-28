// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101995254"), gLinkThka __asm__("g_7101995258"), gLinkComp __asm__("g_710199525C"),
    gLinkTemp __asm__("g_7101995260");
extern u32 gStateNone __asm__("g_7101995264"), gStateActv __asm__("g_7101995268"), gStateIctv __asm__("g_710199526C");
extern u32 gMessageNone __asm__("g_7101995270"), gMessageActv __asm__("g_7101995274"),
    gMessageIctv __asm__("g_7101995278"), gMessageXdel __asm__("g_710199527C"), gMessageLact __asm__("g_7101995280"),
    gMessageTact __asm__("g_7101995284"), gMessageAcmp __asm__("g_7101995288"), gMessageIcmp __asm__("g_710199528C");
extern bool gRegistered __asm__("g_71019952CC");
extern TypeHashAndId g_7101995290, g_71019952A4, g_71019952B8;
void Make_7101129020(void*) __asm__("Fn_7101129020");
void Layout_71011290C0(void*) __asm__("Fn_71011290C0");

// 0x7101129CC0
void Init_01129CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101995290.Set(0xF1735348);
    g_71019952A4.Set(0x8E3F9FA5);
    g_71019952B8.Set(0x12D934F4);
    gRegistered = RegisterType(0xEC43F068, Make_7101129020, Layout_71011290C0);  // hot
}
