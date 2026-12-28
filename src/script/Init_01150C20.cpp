// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199BB2C"), gLinkThka __asm__("g_710199BB30"), gLinkComp __asm__("g_710199BB34"),
    gLinkTemp __asm__("g_710199BB38");
extern u32 gStateNone __asm__("g_710199BB3C"), gStateActv __asm__("g_710199BB40"), gStateIctv __asm__("g_710199BB44");
extern u32 gMessageNone __asm__("g_710199BB48"), gMessageActv __asm__("g_710199BB4C"),
    gMessageIctv __asm__("g_710199BB50"), gMessageXdel __asm__("g_710199BB54"), gMessageLact __asm__("g_710199BB58"),
    gMessageTact __asm__("g_710199BB5C"), gMessageAcmp __asm__("g_710199BB60"), gMessageIcmp __asm__("g_710199BB64");
extern bool gRegistered __asm__("g_710199BB68");
void Make_710114FE00(void*) __asm__("Fn_710114FE00");
void Layout_710114FEA0(void*) __asm__("Fn_710114FEA0");

// 0x7101150C20
void Init_01150C20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x91F17031, Make_710114FE00, Layout_710114FEA0);  // hot
}
