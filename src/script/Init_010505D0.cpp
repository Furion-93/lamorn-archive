// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019755B8"), gLinkThka __asm__("g_71019755BC"), gLinkComp __asm__("g_71019755C0"),
    gLinkTemp __asm__("g_71019755C4");
extern u32 gStateNone __asm__("g_71019755C8"), gStateActv __asm__("g_71019755CC"), gStateIctv __asm__("g_71019755D0");
extern u32 gMessageNone __asm__("g_71019755D4"), gMessageActv __asm__("g_71019755D8"),
    gMessageIctv __asm__("g_71019755DC"), gMessageXdel __asm__("g_71019755E0"), gMessageLact __asm__("g_71019755E4"),
    gMessageTact __asm__("g_71019755E8"), gMessageAcmp __asm__("g_71019755EC"), gMessageIcmp __asm__("g_71019755F0");
extern bool gRegistered __asm__("g_71019755F4");
void Make_7100928F70(void*) __asm__("Fn_7100928F70");
void Layout_7100927630(void*) __asm__("Fn_7100927630");

// 0x71010505D0
void Init_010505D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF6C87229, Make_7100928F70, Layout_7100927630);  // hot
}
