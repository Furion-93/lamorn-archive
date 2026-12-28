// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998F9C"), gLinkThka __asm__("g_7101998FA0"), gLinkComp __asm__("g_7101998FA4"),
    gLinkTemp __asm__("g_7101998FA8");
extern u32 gStateNone __asm__("g_7101998FAC"), gStateActv __asm__("g_7101998FB0"), gStateIctv __asm__("g_7101998FB4");
extern u32 gMessageNone __asm__("g_7101998FB8"), gMessageActv __asm__("g_7101998FBC"),
    gMessageIctv __asm__("g_7101998FC0"), gMessageXdel __asm__("g_7101998FC4"), gMessageLact __asm__("g_7101998FC8"),
    gMessageTact __asm__("g_7101998FCC"), gMessageAcmp __asm__("g_7101998FD0"), gMessageIcmp __asm__("g_7101998FD4");
extern bool gRegistered __asm__("g_7101998FD8");
void Make_71007AEA60(void*) __asm__("Fn_71007AEA60");
void Layout_71006CABD0(void*) __asm__("Fn_71006CABD0");

// 0x7101131CB0
void Init_01131CB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC4B002DD, Make_71007AEA60, Layout_71006CABD0);  // hot
}
