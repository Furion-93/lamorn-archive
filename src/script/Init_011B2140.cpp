// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B94DC"), gLinkThka __asm__("g_71019B94E0"), gLinkComp __asm__("g_71019B94E4"),
    gLinkTemp __asm__("g_71019B94E8");
extern u32 gStateNone __asm__("g_71019B94EC"), gStateActv __asm__("g_71019B94F0"), gStateIctv __asm__("g_71019B94F4");
extern u32 gMessageNone __asm__("g_71019B94F8"), gMessageActv __asm__("g_71019B94FC"),
    gMessageIctv __asm__("g_71019B9500"), gMessageXdel __asm__("g_71019B9504"), gMessageLact __asm__("g_71019B9508"),
    gMessageTact __asm__("g_71019B950C"), gMessageAcmp __asm__("g_71019B9510"), gMessageIcmp __asm__("g_71019B9514");
extern bool gRegistered __asm__("g_71019B9518");
void Make_7100C974B0(void*) __asm__("Fn_7100C974B0");
void Layout_71011B1B00(void*) __asm__("fn_71011B1B00");

// 0x71011B2140
void Init_011B2140() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1CB47E30, Make_7100C974B0, Layout_71011B1B00);  // hot
}
