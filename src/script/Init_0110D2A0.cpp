// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198F200"), gLinkThka __asm__("g_710198F204"), gLinkComp __asm__("g_710198F208"),
    gLinkTemp __asm__("g_710198F20C");
extern u32 gStateNone __asm__("g_710198F210"), gStateActv __asm__("g_710198F214"), gStateIctv __asm__("g_710198F218");
extern u32 gMessageNone __asm__("g_710198F21C"), gMessageActv __asm__("g_710198F220"),
    gMessageIctv __asm__("g_710198F224"), gMessageXdel __asm__("g_710198F228"), gMessageLact __asm__("g_710198F22C"),
    gMessageTact __asm__("g_710198F230"), gMessageAcmp __asm__("g_710198F234"), gMessageIcmp __asm__("g_710198F238");
extern bool gRegistered __asm__("g_710198F23C");
void Make_7100C73410(void*) __asm__("Fn_7100C73410");
void SkipPropsSizeAlignC73520(void*) __asm__("_Z24SkipPropsSizeAlignC73520R12CInputStream");

// 0x710110D2A0
void Init_0110D2A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDFF63833, Make_7100C73410, SkipPropsSizeAlignC73520);  // hot
}
