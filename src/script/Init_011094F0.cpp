// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EEE8");
extern u32 gLinkNone __asm__("g_710198EE70"), gLinkThka __asm__("g_710198EE74"), gLinkComp __asm__("g_710198EE78"),
    gLinkTemp __asm__("g_710198EE7C");
extern u32 gStateNone __asm__("g_710198EE80"), gStateActv __asm__("g_710198EE84"), gStateIctv __asm__("g_710198EE88");
extern u32 gMessageNone __asm__("g_710198EE8C"), gMessageActv __asm__("g_710198EE90"),
    gMessageIctv __asm__("g_710198EE94"), gMessageXdel __asm__("g_710198EE98"), gMessageLact __asm__("g_710198EE9C"),
    gMessageTact __asm__("g_710198EEA0"), gMessageAcmp __asm__("g_710198EEA4"), gMessageIcmp __asm__("g_710198EEA8");
extern bool gRegistered __asm__("g_710198EF04");
extern TypeHashAndId g_710198EEAC, g_710198EEC0, g_710198EED4, g_710198EEF0;
void Make_7101108C90(void*) __asm__("Fn_7101108C90");
void Layout_7101108D30(void*) __asm__("Fn_7101108D30");

// 0x71011094F0
void Init_011094F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EEAC.Set(0xF1735348);
    g_710198EEC0.Set(0x8E3F9FA5);
    g_710198EED4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198EEF0.Set(0x69D08E75);
    gRegistered = RegisterType(0xE1F817E6, Make_7101108C90, Layout_7101108D30);  // hot
}
