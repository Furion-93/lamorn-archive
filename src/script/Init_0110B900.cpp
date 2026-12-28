// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F15C");
extern u32 gLinkNone __asm__("g_710198F0D0"), gLinkThka __asm__("g_710198F0D4"), gLinkComp __asm__("g_710198F0D8"),
    gLinkTemp __asm__("g_710198F0DC");
extern u32 gStateNone __asm__("g_710198F0E0"), gStateActv __asm__("g_710198F0E4"), gStateIctv __asm__("g_710198F0E8");
extern u32 gMessageNone __asm__("g_710198F0EC"), gMessageActv __asm__("g_710198F0F0"),
    gMessageIctv __asm__("g_710198F0F4"), gMessageXdel __asm__("g_710198F0F8"), gMessageLact __asm__("g_710198F0FC"),
    gMessageTact __asm__("g_710198F100"), gMessageAcmp __asm__("g_710198F104"), gMessageIcmp __asm__("g_710198F108");
extern bool gRegistered __asm__("g_710198F164");
extern TypeHashAndId g_710198F10C, g_710198F120, g_710198F134, g_710198F148;
void Make_71006798B0(void*) __asm__("Fn_71006798B0");
void Layout_71005E0AC0(void*) __asm__("Fn_71005E0AC0");

// 0x710110B900
void Init_0110B900() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F10C.Set(0xF1735348);
    g_710198F120.Set(0x8E3F9FA5);
    g_710198F134.Set(0x12D934F4);
    g_710198F148.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x8881B5EF, Make_71006798B0, Layout_71005E0AC0);  // hot
}
