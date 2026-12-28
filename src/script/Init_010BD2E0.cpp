// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019875A8"), gLinkThka __asm__("g_71019875AC"), gLinkComp __asm__("g_71019875B0"),
    gLinkTemp __asm__("g_71019875B4");
extern u32 gStateNone __asm__("g_71019875B8"), gStateActv __asm__("g_71019875BC"), gStateIctv __asm__("g_71019875C0");
extern u32 gMessageNone __asm__("g_71019875C4"), gMessageActv __asm__("g_71019875C8"),
    gMessageIctv __asm__("g_71019875CC"), gMessageXdel __asm__("g_71019875D0"), gMessageLact __asm__("g_71019875D4"),
    gMessageTact __asm__("g_71019875D8"), gMessageAcmp __asm__("g_71019875DC"), gMessageIcmp __asm__("g_71019875E0");
extern bool gRegistered __asm__("g_71019875E4");
void Make_71010BCBD0(void*) __asm__("Fn_71010BCBD0");
void Layout_71010BCC70(void*) __asm__("Fn_71010BCC70");

// 0x71010BD2E0
void Init_010BD2E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x29219F57, Make_71010BCBD0, Layout_71010BCC70);  // hot
}
