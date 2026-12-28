// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986BE8"), gLinkThka __asm__("g_7101986BEC"), gLinkComp __asm__("g_7101986BF0"),
    gLinkTemp __asm__("g_7101986BF4");
extern u32 gStateNone __asm__("g_7101986BF8"), gStateActv __asm__("g_7101986BFC"), gStateIctv __asm__("g_7101986C00");
extern u32 gMessageNone __asm__("g_7101986C04"), gMessageActv __asm__("g_7101986C08"),
    gMessageIctv __asm__("g_7101986C0C"), gMessageXdel __asm__("g_7101986C10"), gMessageLact __asm__("g_7101986C14"),
    gMessageTact __asm__("g_7101986C18"), gMessageAcmp __asm__("g_7101986C1C"), gMessageIcmp __asm__("g_7101986C20");
extern bool gRegistered __asm__("g_7101986C24");
void Make_71010A3650(void*) __asm__("Fn_71010A3650");
void Layout_71010A36F0(void*) __asm__("Fn_71010A36F0");

// 0x71010A43E0
void Init_010A43E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8836830B, Make_71010A3650, Layout_71010A36F0);  // hot
}
