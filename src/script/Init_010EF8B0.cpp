// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E080"), gLinkThka __asm__("g_710198E084"), gLinkComp __asm__("g_710198E088"),
    gLinkTemp __asm__("g_710198E08C");
extern u32 gStateNone __asm__("g_710198E090"), gStateActv __asm__("g_710198E094"), gStateIctv __asm__("g_710198E098");
extern u32 gMessageNone __asm__("g_710198E09C"), gMessageActv __asm__("g_710198E0A0"),
    gMessageIctv __asm__("g_710198E0A4"), gMessageXdel __asm__("g_710198E0A8"), gMessageLact __asm__("g_710198E0AC"),
    gMessageTact __asm__("g_710198E0B0"), gMessageAcmp __asm__("g_710198E0B4"), gMessageIcmp __asm__("g_710198E0B8");
extern bool gRegistered __asm__("g_710198E0BC");
void Make_71010EE830(void*) __asm__("Fn_71010EE830");
void Layout_71010EE8D0(void*) __asm__("Fn_71010EE8D0");

// 0x71010EF8B0
void Init_010EF8B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5861DFEC, Make_71010EE830, Layout_71010EE8D0);  // hot
}
