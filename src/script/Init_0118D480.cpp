// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB8F8"), gLinkThka __asm__("g_71019AB8FC"), gLinkComp __asm__("g_71019AB900"),
    gLinkTemp __asm__("g_71019AB904");
extern u32 gStateNone __asm__("g_71019AB908"), gStateActv __asm__("g_71019AB90C"), gStateIctv __asm__("g_71019AB910");
extern u32 gMessageNone __asm__("g_71019AB914"), gMessageActv __asm__("g_71019AB918"),
    gMessageIctv __asm__("g_71019AB91C"), gMessageXdel __asm__("g_71019AB920"), gMessageLact __asm__("g_71019AB924"),
    gMessageTact __asm__("g_71019AB928"), gMessageAcmp __asm__("g_71019AB92C"), gMessageIcmp __asm__("g_71019AB930");
extern bool gRegistered __asm__("g_71019AB934");
void Make_710118BFC0(void*) __asm__("Fn_710118BFC0");
void Layout_710118C060(void*) __asm__("Fn_710118C060");

// 0x710118D480
void Init_0118D480() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2E515A56, Make_710118BFC0, Layout_710118C060);  // hot
}
