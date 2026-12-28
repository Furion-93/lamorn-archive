// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978ABC"), gLinkThka __asm__("g_7101978AC0"), gLinkComp __asm__("g_7101978AC4"),
    gLinkTemp __asm__("g_7101978AC8");
extern u32 gStateNone __asm__("g_7101978ACC"), gStateActv __asm__("g_7101978AD0"), gStateIctv __asm__("g_7101978AD4");
extern u32 gMessageNone __asm__("g_7101978AD8"), gMessageActv __asm__("g_7101978ADC"),
    gMessageIctv __asm__("g_7101978AE0"), gMessageXdel __asm__("g_7101978AE4"), gMessageLact __asm__("g_7101978AE8"),
    gMessageTact __asm__("g_7101978AEC"), gMessageAcmp __asm__("g_7101978AF0"), gMessageIcmp __asm__("g_7101978AF4");
extern bool gRegistered __asm__("g_7101978AF8");
void Make_7100901830(void*) __asm__("Fn_7100901830");
void Layout_710083B1D0(void*) __asm__("Fn_710083B1D0");

// 0x7101077300
void Init_01077300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2783FB7F, Make_7100901830, Layout_710083B1D0);  // hot
}
