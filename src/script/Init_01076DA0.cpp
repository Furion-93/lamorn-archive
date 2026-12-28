// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978A7C"), gLinkThka __asm__("g_7101978A80"), gLinkComp __asm__("g_7101978A84"),
    gLinkTemp __asm__("g_7101978A88");
extern u32 gStateNone __asm__("g_7101978A8C"), gStateActv __asm__("g_7101978A90"), gStateIctv __asm__("g_7101978A94");
extern u32 gMessageNone __asm__("g_7101978A98"), gMessageActv __asm__("g_7101978A9C"),
    gMessageIctv __asm__("g_7101978AA0"), gMessageXdel __asm__("g_7101978AA4"), gMessageLact __asm__("g_7101978AA8"),
    gMessageTact __asm__("g_7101978AAC"), gMessageAcmp __asm__("g_7101978AB0"), gMessageIcmp __asm__("g_7101978AB4");
extern bool gRegistered __asm__("g_7101978AB8");
void Make_710093AEE0(void*) __asm__("Fn_710093AEE0");
void Layout_7100992A20(void*) __asm__("Fn_7100992A20");

// 0x7101076DA0
void Init_01076DA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC7DF44C3, Make_710093AEE0, Layout_7100992A20);  // hot
}
