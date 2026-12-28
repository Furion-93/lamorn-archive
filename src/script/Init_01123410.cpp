// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198FA8C"), gLinkThka __asm__("g_710198FA90"), gLinkComp __asm__("g_710198FA94"),
    gLinkTemp __asm__("g_710198FA98");
extern u32 gStateNone __asm__("g_710198FA9C"), gStateActv __asm__("g_710198FAA0"), gStateIctv __asm__("g_710198FAA4");
extern u32 gMessageNone __asm__("g_710198FAA8"), gMessageActv __asm__("g_710198FAAC"),
    gMessageIctv __asm__("g_710198FAB0"), gMessageXdel __asm__("g_710198FAB4"), gMessageLact __asm__("g_710198FAB8"),
    gMessageTact __asm__("g_710198FABC"), gMessageAcmp __asm__("g_710198FAC0"), gMessageIcmp __asm__("g_710198FAC4");
extern bool gRegistered __asm__("g_710198FAC8");
void Make_7101122900(void*) __asm__("Fn_7101122900");
void Layout_71011229A0(void*) __asm__("Fn_71011229A0");

// 0x7101123410
void Init_01123410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x88B2375B, Make_7101122900, Layout_71011229A0);  // hot
}
