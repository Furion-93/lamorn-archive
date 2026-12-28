// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019878F0"), gLinkThka __asm__("g_71019878F4"), gLinkComp __asm__("g_71019878F8"),
    gLinkTemp __asm__("g_71019878FC");
extern u32 gStateNone __asm__("g_7101987900"), gStateActv __asm__("g_7101987904"), gStateIctv __asm__("g_7101987908");
extern u32 gMessageNone __asm__("g_710198790C"), gMessageActv __asm__("g_7101987910"),
    gMessageIctv __asm__("g_7101987914"), gMessageXdel __asm__("g_7101987918"), gMessageLact __asm__("g_710198791C"),
    gMessageTact __asm__("g_7101987920"), gMessageAcmp __asm__("g_7101987924"), gMessageIcmp __asm__("g_7101987928");
extern bool gRegistered __asm__("g_710198792C");
void Make_7100C683A0(void*) __asm__("Fn_7100C683A0");
void Layout_7100C684A0(void*) __asm__("fn_7100C684A0");

// 0x71010C6020
void Init_010C6020() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE54547F0, Make_7100C683A0, Layout_7100C684A0);  // hot
}
