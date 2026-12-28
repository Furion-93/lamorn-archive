// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB5A0");
extern u32 gLinkNone __asm__("g_71019BB564"), gLinkThka __asm__("g_71019BB568"), gLinkComp __asm__("g_71019BB56C"),
    gLinkTemp __asm__("g_71019BB570");
extern u32 gStateNone __asm__("g_71019BB574"), gStateActv __asm__("g_71019BB578"), gStateIctv __asm__("g_71019BB57C");
extern u32 gMessageNone __asm__("g_71019BB580"), gMessageActv __asm__("g_71019BB584"),
    gMessageIctv __asm__("g_71019BB588"), gMessageXdel __asm__("g_71019BB58C"), gMessageLact __asm__("g_71019BB590"),
    gMessageTact __asm__("g_71019BB594"), gMessageAcmp __asm__("g_71019BB598"), gMessageIcmp __asm__("g_71019BB59C");
extern bool gRegistered __asm__("g_71019BB5A8");
void Make_71011B6E70(void*) __asm__("Fn_71011B6E70");
void Layout_71011B6F10(void*) __asm__("Fn_71011B6F10");

// 0x71011B7810
void Init_011B7810() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x7CC0EAA2, Make_71011B6E70, Layout_71011B6F10);  // hot
}
