// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101995198"), gLinkThka __asm__("g_710199519C"), gLinkComp __asm__("g_71019951A0"),
    gLinkTemp __asm__("g_71019951A4");
extern u32 gStateNone __asm__("g_71019951A8"), gStateActv __asm__("g_71019951AC"), gStateIctv __asm__("g_71019951B0");
extern u32 gMessageNone __asm__("g_71019951B4"), gMessageActv __asm__("g_71019951B8"),
    gMessageIctv __asm__("g_71019951BC"), gMessageXdel __asm__("g_71019951C0"), gMessageLact __asm__("g_71019951C4"),
    gMessageTact __asm__("g_71019951C8"), gMessageAcmp __asm__("g_71019951CC"), gMessageIcmp __asm__("g_71019951D0");
extern bool gRegistered __asm__("g_71019951D4");
void Make_7101127AB0(void*) __asm__("Fn_7101127AB0");
void Layout_7101127B50(void*) __asm__("Fn_7101127B50");

// 0x7101128260
void Init_01128260() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC912948C, Make_7101127AB0, Layout_7101127B50);  // hot
}
