// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986FA8"), gLinkThka __asm__("g_7101986FAC"), gLinkComp __asm__("g_7101986FB0"),
    gLinkTemp __asm__("g_7101986FB4");
extern u32 gStateNone __asm__("g_7101986FB8"), gStateActv __asm__("g_7101986FBC"), gStateIctv __asm__("g_7101986FC0");
extern u32 gMessageNone __asm__("g_7101986FC4"), gMessageActv __asm__("g_7101986FC8"),
    gMessageIctv __asm__("g_7101986FCC"), gMessageXdel __asm__("g_7101986FD0"), gMessageLact __asm__("g_7101986FD4"),
    gMessageTact __asm__("g_7101986FD8"), gMessageAcmp __asm__("g_7101986FDC"), gMessageIcmp __asm__("g_7101986FE0");
extern bool gRegistered __asm__("g_7101986FE4");
void Make_71010ADDC0(void*) __asm__("Fn_71010ADDC0");
void Layout_71010ADE60(void*) __asm__("Fn_71010ADE60");

// 0x71010AE900
void Init_010AE900() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDB36B1CF, Make_71010ADDC0, Layout_71010ADE60);  // hot
}
