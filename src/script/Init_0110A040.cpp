// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EF94");
extern u32 gLinkNone __asm__("g_710198EF08"), gLinkThka __asm__("g_710198EF0C"), gLinkComp __asm__("g_710198EF10"),
    gLinkTemp __asm__("g_710198EF14");
extern u32 gStateNone __asm__("g_710198EF18"), gStateActv __asm__("g_710198EF1C"), gStateIctv __asm__("g_710198EF20");
extern u32 gMessageNone __asm__("g_710198EF24"), gMessageActv __asm__("g_710198EF28"),
    gMessageIctv __asm__("g_710198EF2C"), gMessageXdel __asm__("g_710198EF30"), gMessageLact __asm__("g_710198EF34"),
    gMessageTact __asm__("g_710198EF38"), gMessageAcmp __asm__("g_710198EF3C"), gMessageIcmp __asm__("g_710198EF40");
extern bool gRegistered __asm__("g_710198EF9C");
extern TypeHashAndId g_710198EF44, g_710198EF58, g_710198EF6C, g_710198EF80;
void Make_7101109700(void*) __asm__("Fn_7101109700");
void Layout_71011097A0(void*) __asm__("Fn_71011097A0");

// 0x710110A040
void Init_0110A040() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EF44.Set(0xF1735348);
    g_710198EF58.Set(0x8E3F9FA5);
    g_710198EF6C.Set(0x12D934F4);
    g_710198EF80.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x1BEDD375, Make_7101109700, Layout_71011097A0);  // hot
}
