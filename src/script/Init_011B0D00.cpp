// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B5BC4"), gLinkThka __asm__("g_71019B5BC8"), gLinkComp __asm__("g_71019B5BCC"),
    gLinkTemp __asm__("g_71019B5BD0");
extern u32 gStateNone __asm__("g_71019B5BD4"), gStateActv __asm__("g_71019B5BD8"), gStateIctv __asm__("g_71019B5BDC");
extern u32 gMessageNone __asm__("g_71019B5BE0"), gMessageActv __asm__("g_71019B5BE4"),
    gMessageIctv __asm__("g_71019B5BE8"), gMessageXdel __asm__("g_71019B5BEC"), gMessageLact __asm__("g_71019B5BF0"),
    gMessageTact __asm__("g_71019B5BF4"), gMessageAcmp __asm__("g_71019B5BF8"), gMessageIcmp __asm__("g_71019B5BFC");
extern bool gRegistered __asm__("g_71019B5C00");
void Make_71011B04B0(void*) __asm__("Fn_71011B04B0");
void Layout_71011B0550(void*) __asm__("Fn_71011B0550");

// 0x71011B0D00
void Init_011B0D00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDB685129, Make_71011B04B0, Layout_71011B0550);  // hot
}
