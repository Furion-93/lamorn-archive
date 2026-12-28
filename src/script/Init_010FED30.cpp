// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E758"), gLinkThka __asm__("g_710198E75C"), gLinkComp __asm__("g_710198E760"),
    gLinkTemp __asm__("g_710198E764");
extern u32 gStateNone __asm__("g_710198E768"), gStateActv __asm__("g_710198E76C"), gStateIctv __asm__("g_710198E770");
extern u32 gMessageNone __asm__("g_710198E774"), gMessageActv __asm__("g_710198E778"),
    gMessageIctv __asm__("g_710198E77C"), gMessageXdel __asm__("g_710198E780"), gMessageLact __asm__("g_710198E784"),
    gMessageTact __asm__("g_710198E788"), gMessageAcmp __asm__("g_710198E78C"), gMessageIcmp __asm__("g_710198E790");
extern bool gRegistered __asm__("g_710198E794");
void Make_7100C706B0(void*) __asm__("_Z10InitC706B0P9ObjC706B0");
void SkipPropsSizeAlign10FE5D0(void*) __asm__("_Z25SkipPropsSizeAlign10FE5D0R12CInputStream");

// 0x71010FED30
void Init_010FED30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAE78BA5F, Make_7100C706B0, SkipPropsSizeAlign10FE5D0);  // hot
}
