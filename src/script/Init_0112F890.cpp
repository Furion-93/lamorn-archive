// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998E8C"), gLinkThka __asm__("g_7101998E90"), gLinkComp __asm__("g_7101998E94"),
    gLinkTemp __asm__("g_7101998E98");
extern u32 gStateNone __asm__("g_7101998E9C"), gStateActv __asm__("g_7101998EA0"), gStateIctv __asm__("g_7101998EA4");
extern u32 gMessageNone __asm__("g_7101998EA8"), gMessageActv __asm__("g_7101998EAC"),
    gMessageIctv __asm__("g_7101998EB0"), gMessageXdel __asm__("g_7101998EB4"), gMessageLact __asm__("g_7101998EB8"),
    gMessageTact __asm__("g_7101998EBC"), gMessageAcmp __asm__("g_7101998EC0"), gMessageIcmp __asm__("g_7101998EC4");
extern bool gRegistered __asm__("g_7101998EC8");
void Make_710098ACF0(void*) __asm__("Fn_710098ACF0");
void Layout_7100917480(void*) __asm__("Fn_7100917480");

// 0x710112F890
void Init_0112F890() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB08DF441, Make_710098ACF0, Layout_7100917480);  // hot
}
