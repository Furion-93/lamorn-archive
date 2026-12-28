// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E718"), gLinkThka __asm__("g_710198E71C"), gLinkComp __asm__("g_710198E720"),
    gLinkTemp __asm__("g_710198E724");
extern u32 gStateNone __asm__("g_710198E728"), gStateActv __asm__("g_710198E72C"), gStateIctv __asm__("g_710198E730");
extern u32 gMessageNone __asm__("g_710198E734"), gMessageActv __asm__("g_710198E738"),
    gMessageIctv __asm__("g_710198E73C"), gMessageXdel __asm__("g_710198E740"), gMessageLact __asm__("g_710198E744"),
    gMessageTact __asm__("g_710198E748"), gMessageAcmp __asm__("g_710198E74C"), gMessageIcmp __asm__("g_710198E750");
extern bool gRegistered __asm__("g_710198E754");
void Make_7100C70250(void*) __asm__("_Z10InitC70250P9ObjC70250");
void SkipPropsSizeAlign10FDCD0(void*) __asm__("_Z25SkipPropsSizeAlign10FDCD0R12CInputStream");

// 0x71010FE440
void Init_010FE440() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFD6AB794, Make_7100C70250, SkipPropsSizeAlign10FDCD0);  // hot
}
