// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDE8C"), gLinkThka __asm__("g_71019BDE90"), gLinkComp __asm__("g_71019BDE94"),
    gLinkTemp __asm__("g_71019BDE98");
extern u32 gStateNone __asm__("g_71019BDE9C"), gStateActv __asm__("g_71019BDEA0"), gStateIctv __asm__("g_71019BDEA4");
extern u32 gMessageNone __asm__("g_71019BDEA8"), gMessageActv __asm__("g_71019BDEAC"),
    gMessageIctv __asm__("g_71019BDEB0"), gMessageXdel __asm__("g_71019BDEB4"), gMessageLact __asm__("g_71019BDEB8"),
    gMessageTact __asm__("g_71019BDEBC"), gMessageAcmp __asm__("g_71019BDEC0"), gMessageIcmp __asm__("g_71019BDEC4");
extern bool gRegistered __asm__("g_71019BDEC8");
void Make_7100C9C000(void*) __asm__("Fn_7100C9C000");
void Layout_71011C9730(void*) __asm__("fn_71011C9730");

// 0x71011C9C20
void Init_011C9C20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x13E7569A, Make_7100C9C000, Layout_71011C9730);  // hot
}
