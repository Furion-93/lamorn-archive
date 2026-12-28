// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ACC0C"), gLinkThka __asm__("g_71019ACC10"), gLinkComp __asm__("g_71019ACC14"),
    gLinkTemp __asm__("g_71019ACC18");
extern u32 gStateNone __asm__("g_71019ACC1C"), gStateActv __asm__("g_71019ACC20"), gStateIctv __asm__("g_71019ACC24");
extern u32 gMessageNone __asm__("g_71019ACC28"), gMessageActv __asm__("g_71019ACC2C"),
    gMessageIctv __asm__("g_71019ACC30"), gMessageXdel __asm__("g_71019ACC34"), gMessageLact __asm__("g_71019ACC38"),
    gMessageTact __asm__("g_71019ACC3C"), gMessageAcmp __asm__("g_71019ACC40"), gMessageIcmp __asm__("g_71019ACC44");
extern bool gRegistered __asm__("g_71019ACC48");
void Make_71011AA790(void*) __asm__("Fn_71011AA790");
void Layout_71011AA830(void*) __asm__("Fn_71011AA830");

// 0x71011AB2F0
void Init_011AB2F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBA393D16, Make_71011AA790, Layout_71011AA830);  // hot
}
