// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019761F0"), gLinkThka __asm__("g_71019761F4"), gLinkComp __asm__("g_71019761F8"),
    gLinkTemp __asm__("g_71019761FC");
extern u32 gStateNone __asm__("g_7101976200"), gStateActv __asm__("g_7101976204"), gStateIctv __asm__("g_7101976208");
extern u32 gMessageNone __asm__("g_710197620C"), gMessageActv __asm__("g_7101976210"),
    gMessageIctv __asm__("g_7101976214"), gMessageXdel __asm__("g_7101976218"), gMessageLact __asm__("g_710197621C"),
    gMessageTact __asm__("g_7101976220"), gMessageAcmp __asm__("g_7101976224"), gMessageIcmp __asm__("g_7101976228");
extern bool gRegistered __asm__("g_710197622C");
void Make_7101061C00(void*) __asm__("Fn_7101061C00");
void Layout_7101061CA0(void*) __asm__("Fn_7101061CA0");

// 0x7101062390
void Init_01062390() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAB15C81A, Make_7101061C00, Layout_7101061CA0);  // hot
}
