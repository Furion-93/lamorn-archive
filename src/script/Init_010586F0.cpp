// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975B38"), gLinkThka __asm__("g_7101975B3C"), gLinkComp __asm__("g_7101975B40"),
    gLinkTemp __asm__("g_7101975B44");
extern u32 gStateNone __asm__("g_7101975B48"), gStateActv __asm__("g_7101975B4C"), gStateIctv __asm__("g_7101975B50");
extern u32 gMessageNone __asm__("g_7101975B54"), gMessageActv __asm__("g_7101975B58"),
    gMessageIctv __asm__("g_7101975B5C"), gMessageXdel __asm__("g_7101975B60"), gMessageLact __asm__("g_7101975B64"),
    gMessageTact __asm__("g_7101975B68"), gMessageAcmp __asm__("g_7101975B6C"), gMessageIcmp __asm__("g_7101975B70");
extern bool gRegistered __asm__("g_7101975B74");
void Make_7100698450(void*) __asm__("Fn_7100698450");
void Layout_71005BD850(void*) __asm__("Fn_71005BD850");

// 0x71010586F0
void Init_010586F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7C1C5173, Make_7100698450, Layout_71005BD850);  // hot
}
