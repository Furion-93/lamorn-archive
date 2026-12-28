// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975EF4"), gLinkThka __asm__("g_7101975EF8"), gLinkComp __asm__("g_7101975EFC"),
    gLinkTemp __asm__("g_7101975F00");
extern u32 gStateNone __asm__("g_7101975F04"), gStateActv __asm__("g_7101975F08"), gStateIctv __asm__("g_7101975F0C");
extern u32 gMessageNone __asm__("g_7101975F10"), gMessageActv __asm__("g_7101975F14"),
    gMessageIctv __asm__("g_7101975F18"), gMessageXdel __asm__("g_7101975F1C"), gMessageLact __asm__("g_7101975F20"),
    gMessageTact __asm__("g_7101975F24"), gMessageAcmp __asm__("g_7101975F28"), gMessageIcmp __asm__("g_7101975F2C");
extern bool gRegistered __asm__("g_7101975F30");
void Make_7100C54060(void*) __asm__("Fn_7100C54060");
void Layout_7100C54170(void*) __asm__("fn_7100C54170");

// 0x710105DE00
void Init_0105DE00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA62A133D, Make_7100C54060, Layout_7100C54170);  // hot
}
