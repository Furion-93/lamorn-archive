// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974530"), gLinkThka __asm__("g_7101974534"), gLinkComp __asm__("g_7101974538"),
    gLinkTemp __asm__("g_710197453C");
extern u32 gStateNone __asm__("g_7101974540"), gStateActv __asm__("g_7101974544"), gStateIctv __asm__("g_7101974548");
extern u32 gMessageNone __asm__("g_710197454C"), gMessageActv __asm__("g_7101974550"),
    gMessageIctv __asm__("g_7101974554"), gMessageXdel __asm__("g_7101974558"), gMessageLact __asm__("g_710197455C"),
    gMessageTact __asm__("g_7101974560"), gMessageAcmp __asm__("g_7101974564"), gMessageIcmp __asm__("g_7101974568");
extern bool gRegistered __asm__("g_710197456C");
void Make_71010367C0(void*) __asm__("Fn_71010367C0");
void Layout_7101036860(void*) __asm__("Fn_7101036860");

// 0x7101036D80
void Init_01036D80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB95151FC, Make_71010367C0, Layout_7101036860);  // hot
}
