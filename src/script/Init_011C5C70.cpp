// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BDC38");
extern u32 gLinkNone __asm__("g_71019BDBF4"), gLinkThka __asm__("g_71019BDBF8"), gLinkComp __asm__("g_71019BDBFC"),
    gLinkTemp __asm__("g_71019BDC00");
extern u32 gStateNone __asm__("g_71019BDC04"), gStateActv __asm__("g_71019BDC08"), gStateIctv __asm__("g_71019BDC0C");
extern u32 gMessageNone __asm__("g_71019BDC10"), gMessageActv __asm__("g_71019BDC14"),
    gMessageIctv __asm__("g_71019BDC18"), gMessageXdel __asm__("g_71019BDC1C"), gMessageLact __asm__("g_71019BDC20"),
    gMessageTact __asm__("g_71019BDC24"), gMessageAcmp __asm__("g_71019BDC28"), gMessageIcmp __asm__("g_71019BDC2C");
extern bool gRegistered __asm__("g_71019BDC48");
extern u64a4 g_71019BDC40;
extern f32 g_71019BDC30, g_71019BDC34;
void Make_71005C1A10(void*) __asm__("Fn_71005C1A10");
void Layout_7100679270(void*) __asm__("Fn_7100679270");

// 0x71011C5C70
void Init_011C5C70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019BDC30 = 0.17453292f;  // 10 degrees
    g_71019BDC34 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BDC40 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xDCDCE2D1, Make_71005C1A10, Layout_7100679270);  // hot
}
