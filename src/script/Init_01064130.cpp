// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976330"), gLinkThka __asm__("g_7101976334"), gLinkComp __asm__("g_7101976338"),
    gLinkTemp __asm__("g_710197633C");
extern u32 gStateNone __asm__("g_7101976340"), gStateActv __asm__("g_7101976344"), gStateIctv __asm__("g_7101976348");
extern u32 gMessageNone __asm__("g_710197634C"), gMessageActv __asm__("g_7101976350"),
    gMessageIctv __asm__("g_7101976354"), gMessageXdel __asm__("g_7101976358"), gMessageLact __asm__("g_710197635C"),
    gMessageTact __asm__("g_7101976360"), gMessageAcmp __asm__("g_7101976364"), gMessageIcmp __asm__("g_7101976368");
extern bool gRegistered __asm__("g_710197636C");
void Make_7100C551E0(void*) __asm__("Fn_7100C551E0");
void Layout_7101063C30(void*) __asm__("fn_7101063C30");

// 0x7101064130
void Init_01064130() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x05B00054, Make_7100C551E0, Layout_7101063C30);  // hot
}
