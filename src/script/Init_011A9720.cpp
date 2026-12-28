// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC38C"), gLinkThka __asm__("g_71019AC390"), gLinkComp __asm__("g_71019AC394"),
    gLinkTemp __asm__("g_71019AC398");
extern u32 gStateNone __asm__("g_71019AC39C"), gStateActv __asm__("g_71019AC3A0"), gStateIctv __asm__("g_71019AC3A4");
extern u32 gMessageNone __asm__("g_71019AC3A8"), gMessageActv __asm__("g_71019AC3AC"),
    gMessageIctv __asm__("g_71019AC3B0"), gMessageXdel __asm__("g_71019AC3B4"), gMessageLact __asm__("g_71019AC3B8"),
    gMessageTact __asm__("g_71019AC3BC"), gMessageAcmp __asm__("g_71019AC3C0"), gMessageIcmp __asm__("g_71019AC3C4");
extern bool gRegistered __asm__("g_71019AC3C8");
void Make_71011A82D0(void*) __asm__("Fn_71011A82D0");
void Layout_71011A8370(void*) __asm__("Fn_71011A8370");

// 0x71011A9720
void Init_011A9720() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x36C8EDFD, Make_71011A82D0, Layout_71011A8370);  // hot
}
