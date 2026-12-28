// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198ECCC");
extern u32 gLinkNone __asm__("g_710198EC54"), gLinkThka __asm__("g_710198EC58"), gLinkComp __asm__("g_710198EC5C"),
    gLinkTemp __asm__("g_710198EC60");
extern u32 gStateNone __asm__("g_710198EC64"), gStateActv __asm__("g_710198EC68"), gStateIctv __asm__("g_710198EC6C");
extern u32 gMessageNone __asm__("g_710198EC70"), gMessageActv __asm__("g_710198EC74"),
    gMessageIctv __asm__("g_710198EC78"), gMessageXdel __asm__("g_710198EC7C"), gMessageLact __asm__("g_710198EC80"),
    gMessageTact __asm__("g_710198EC84"), gMessageAcmp __asm__("g_710198EC88"), gMessageIcmp __asm__("g_710198EC8C");
extern bool gRegistered __asm__("g_710198ECD4");
extern TypeHashAndId g_710198EC90, g_710198ECA4, g_710198ECB8;
void Make_710075C3B0(void*) __asm__("Fn_710075C3B0");
void Layout_7100684D20(void*) __asm__("Fn_7100684D20");

// 0x71011070D0
void Init_011070D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EC90.Set(0xF1735348);
    g_710198ECA4.Set(0x8E3F9FA5);
    g_710198ECB8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xD6CD268F, Make_710075C3B0, Layout_7100684D20);  // hot
}
