// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976628"), gLinkThka __asm__("g_710197662C"), gLinkComp __asm__("g_7101976630"),
    gLinkTemp __asm__("g_7101976634");
extern u32 gStateNone __asm__("g_7101976638"), gStateActv __asm__("g_710197663C"), gStateIctv __asm__("g_7101976640");
extern u32 gMessageNone __asm__("g_7101976644"), gMessageActv __asm__("g_7101976648"),
    gMessageIctv __asm__("g_710197664C"), gMessageXdel __asm__("g_7101976650"), gMessageLact __asm__("g_7101976654"),
    gMessageTact __asm__("g_7101976658"), gMessageAcmp __asm__("g_710197665C"), gMessageIcmp __asm__("g_7101976660");
extern bool gRegistered __asm__("g_7101976664");
void Make_7100C55770(void*) __asm__("Fn_7100C55770");
void Layout_7101067900(void*) __asm__("fn_7101067900");

// 0x7101067DC0
void Init_01067DC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE8FC4979, Make_7100C55770, Layout_7101067900);  // hot
}
