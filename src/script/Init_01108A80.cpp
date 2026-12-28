// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EE50");
extern u32 gLinkNone __asm__("g_710198EDD8"), gLinkThka __asm__("g_710198EDDC"), gLinkComp __asm__("g_710198EDE0"),
    gLinkTemp __asm__("g_710198EDE4");
extern u32 gStateNone __asm__("g_710198EDE8"), gStateActv __asm__("g_710198EDEC"), gStateIctv __asm__("g_710198EDF0");
extern u32 gMessageNone __asm__("g_710198EDF4"), gMessageActv __asm__("g_710198EDF8"),
    gMessageIctv __asm__("g_710198EDFC"), gMessageXdel __asm__("g_710198EE00"), gMessageLact __asm__("g_710198EE04"),
    gMessageTact __asm__("g_710198EE08"), gMessageAcmp __asm__("g_710198EE0C"), gMessageIcmp __asm__("g_710198EE10");
extern bool gRegistered __asm__("g_710198EE6C");
extern TypeHashAndId g_710198EE14, g_710198EE28, g_710198EE3C, g_710198EE58;
void Make_710061FB60(void*) __asm__("Fn_710061FB60");
void Layout_710058D250(void*) __asm__("Fn_710058D250");

// 0x7101108A80
void Init_01108A80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EE14.Set(0xF1735348);
    g_710198EE28.Set(0x8E3F9FA5);
    g_710198EE3C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198EE58.Set(0x69D08E75);
    gRegistered = RegisterType(0x4390E231, Make_710061FB60, Layout_710058D250);  // hot
}
