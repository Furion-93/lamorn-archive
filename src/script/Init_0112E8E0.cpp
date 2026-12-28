// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998DCC"), gLinkThka __asm__("g_7101998DD0"), gLinkComp __asm__("g_7101998DD4"),
    gLinkTemp __asm__("g_7101998DD8");
extern u32 gStateNone __asm__("g_7101998DDC"), gStateActv __asm__("g_7101998DE0"), gStateIctv __asm__("g_7101998DE4");
extern u32 gMessageNone __asm__("g_7101998DE8"), gMessageActv __asm__("g_7101998DEC"),
    gMessageIctv __asm__("g_7101998DF0"), gMessageXdel __asm__("g_7101998DF4"), gMessageLact __asm__("g_7101998DF8"),
    gMessageTact __asm__("g_7101998DFC"), gMessageAcmp __asm__("g_7101998E00"), gMessageIcmp __asm__("g_7101998E04");
extern bool gRegistered __asm__("g_7101998E08");
void Make_710112E200(void*) __asm__("Fn_710112E200");
void Layout_710112E2A0(void*) __asm__("Fn_710112E2A0");

// 0x710112E8E0
void Init_0112E8E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6A93535D, Make_710112E200, Layout_710112E2A0);  // hot
}
