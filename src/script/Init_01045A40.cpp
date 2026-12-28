// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974EE8"), gLinkThka __asm__("g_7101974EEC"), gLinkComp __asm__("g_7101974EF0"),
    gLinkTemp __asm__("g_7101974EF4");
extern u32 gStateNone __asm__("g_7101974EF8"), gStateActv __asm__("g_7101974EFC"), gStateIctv __asm__("g_7101974F00");
extern u32 gMessageNone __asm__("g_7101974F04"), gMessageActv __asm__("g_7101974F08"),
    gMessageIctv __asm__("g_7101974F0C"), gMessageXdel __asm__("g_7101974F10"), gMessageLact __asm__("g_7101974F14"),
    gMessageTact __asm__("g_7101974F18"), gMessageAcmp __asm__("g_7101974F1C"), gMessageIcmp __asm__("g_7101974F20");
extern bool gRegistered __asm__("g_7101974F24");
void Make_7101045360(void*) __asm__("Fn_7101045360");
void Layout_7101045400(void*) __asm__("Fn_7101045400");

// 0x7101045A40
void Init_01045A40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x35227470, Make_7101045360, Layout_7101045400);  // hot
}
