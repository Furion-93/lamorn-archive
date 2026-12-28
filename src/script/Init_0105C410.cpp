// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975DF4"), gLinkThka __asm__("g_7101975DF8"), gLinkComp __asm__("g_7101975DFC"),
    gLinkTemp __asm__("g_7101975E00");
extern u32 gStateNone __asm__("g_7101975E04"), gStateActv __asm__("g_7101975E08"), gStateIctv __asm__("g_7101975E0C");
extern u32 gMessageNone __asm__("g_7101975E10"), gMessageActv __asm__("g_7101975E14"),
    gMessageIctv __asm__("g_7101975E18"), gMessageXdel __asm__("g_7101975E1C"), gMessageLact __asm__("g_7101975E20"),
    gMessageTact __asm__("g_7101975E24"), gMessageAcmp __asm__("g_7101975E28"), gMessageIcmp __asm__("g_7101975E2C");
extern bool gRegistered __asm__("g_7101975E30");
void Make_7100A71B20(void*) __asm__("Fn_7100A71B20");
void Layout_71009DE100(void*) __asm__("Fn_71009DE100");

// 0x710105C410
void Init_0105C410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA2CB6284, Make_7100A71B20, Layout_71009DE100);  // hot
}
