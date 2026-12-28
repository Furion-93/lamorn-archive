// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019760F0"), gLinkThka __asm__("g_71019760F4"), gLinkComp __asm__("g_71019760F8"),
    gLinkTemp __asm__("g_71019760FC");
extern u32 gStateNone __asm__("g_7101976100"), gStateActv __asm__("g_7101976104"), gStateIctv __asm__("g_7101976108");
extern u32 gMessageNone __asm__("g_710197610C"), gMessageActv __asm__("g_7101976110"),
    gMessageIctv __asm__("g_7101976114"), gMessageXdel __asm__("g_7101976118"), gMessageLact __asm__("g_710197611C"),
    gMessageTact __asm__("g_7101976120"), gMessageAcmp __asm__("g_7101976124"), gMessageIcmp __asm__("g_7101976128");
extern bool gRegistered __asm__("g_710197612C");
void Make_7100C54A80(void*) __asm__("Fn_7100C54A80");
void Layout_71010602B0(void*) __asm__("fn_71010602B0");

// 0x7101060770
void Init_01060770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0CEAE520, Make_7100C54A80, Layout_71010602B0);  // hot
}
