// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E698"), gLinkThka __asm__("g_710198E69C"), gLinkComp __asm__("g_710198E6A0"),
    gLinkTemp __asm__("g_710198E6A4");
extern u32 gStateNone __asm__("g_710198E6A8"), gStateActv __asm__("g_710198E6AC"), gStateIctv __asm__("g_710198E6B0");
extern u32 gMessageNone __asm__("g_710198E6B4"), gMessageActv __asm__("g_710198E6B8"),
    gMessageIctv __asm__("g_710198E6BC"), gMessageXdel __asm__("g_710198E6C0"), gMessageLact __asm__("g_710198E6C4"),
    gMessageTact __asm__("g_710198E6C8"), gMessageAcmp __asm__("g_710198E6CC"), gMessageIcmp __asm__("g_710198E6D0");
extern bool gRegistered __asm__("g_710198E6D4");
void Make_7100C6FE80(void*) __asm__("_Z10InitC6FE80P9ObjC6FE80");
void SkipPropsSizeAlign10FCC70(void*) __asm__("_Z25SkipPropsSizeAlign10FCC70R12CInputStream");

// 0x71010FD3C0
void Init_010FD3C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEEBA1127, Make_7100C6FE80, SkipPropsSizeAlign10FCC70);  // hot
}
