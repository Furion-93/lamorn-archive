// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101996FF0");
extern u32 gLinkNone __asm__("g_7101996FB4"), gLinkThka __asm__("g_7101996FB8"), gLinkComp __asm__("g_7101996FBC"),
    gLinkTemp __asm__("g_7101996FC0");
extern u32 gStateNone __asm__("g_7101996FC4"), gStateActv __asm__("g_7101996FC8"), gStateIctv __asm__("g_7101996FCC");
extern u32 gMessageNone __asm__("g_7101996FD0"), gMessageActv __asm__("g_7101996FD4"),
    gMessageIctv __asm__("g_7101996FD8"), gMessageXdel __asm__("g_7101996FDC"), gMessageLact __asm__("g_7101996FE0"),
    gMessageTact __asm__("g_7101996FE4"), gMessageAcmp __asm__("g_7101996FE8"), gMessageIcmp __asm__("g_7101996FEC");
extern bool gRegistered __asm__("g_7101996FF8");
void Make_7100817070(void*) __asm__("Fn_7100817070");
void Layout_7100891D10(void*) __asm__("Fn_7100891D10");

// 0x710112C010
void Init_0112C010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xFFC90130, Make_7100817070, Layout_7100891D10);  // hot
}
