// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019758F8"), gLinkThka __asm__("g_71019758FC"), gLinkComp __asm__("g_7101975900"),
    gLinkTemp __asm__("g_7101975904");
extern u32 gStateNone __asm__("g_7101975908"), gStateActv __asm__("g_710197590C"), gStateIctv __asm__("g_7101975910");
extern u32 gMessageNone __asm__("g_7101975914"), gMessageActv __asm__("g_7101975918"),
    gMessageIctv __asm__("g_710197591C"), gMessageXdel __asm__("g_7101975920"), gMessageLact __asm__("g_7101975924"),
    gMessageTact __asm__("g_7101975928"), gMessageAcmp __asm__("g_710197592C"), gMessageIcmp __asm__("g_7101975930");
extern bool gRegistered __asm__("g_7101975934");
void Make_7100839E30(void*) __asm__("Fn_7100839E30");
void Layout_71007ADDC0(void*) __asm__("Fn_71007ADDC0");

// 0x7101055400
void Init_01055400() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0960F7BF, Make_7100839E30, Layout_71007ADDC0);  // hot
}
