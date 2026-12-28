// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDD4C"), gLinkThka __asm__("g_71019BDD50"), gLinkComp __asm__("g_71019BDD54"),
    gLinkTemp __asm__("g_71019BDD58");
extern u32 gStateNone __asm__("g_71019BDD5C"), gStateActv __asm__("g_71019BDD60"), gStateIctv __asm__("g_71019BDD64");
extern u32 gMessageNone __asm__("g_71019BDD68"), gMessageActv __asm__("g_71019BDD6C"),
    gMessageIctv __asm__("g_71019BDD70"), gMessageXdel __asm__("g_71019BDD74"), gMessageLact __asm__("g_71019BDD78"),
    gMessageTact __asm__("g_71019BDD7C"), gMessageAcmp __asm__("g_71019BDD80"), gMessageIcmp __asm__("g_71019BDD84");
extern bool gRegistered __asm__("g_71019BDD88");
void Make_7100C9B6D0(void*) __asm__("Fn_7100C9B6D0");
void Layout_71011C7730(void*) __asm__("fn_71011C7730");

// 0x71011C7C00
void Init_011C7C00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x413F7859, Make_7100C9B6D0, Layout_71011C7730);  // hot
}
