// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975678"), gLinkThka __asm__("g_710197567C"), gLinkComp __asm__("g_7101975680"),
    gLinkTemp __asm__("g_7101975684");
extern u32 gStateNone __asm__("g_7101975688"), gStateActv __asm__("g_710197568C"), gStateIctv __asm__("g_7101975690");
extern u32 gMessageNone __asm__("g_7101975694"), gMessageActv __asm__("g_7101975698"),
    gMessageIctv __asm__("g_710197569C"), gMessageXdel __asm__("g_71019756A0"), gMessageLact __asm__("g_71019756A4"),
    gMessageTact __asm__("g_71019756A8"), gMessageAcmp __asm__("g_71019756AC"), gMessageIcmp __asm__("g_71019756B0");
extern bool gRegistered __asm__("g_71019756B4");
void Make_7101051570(void*) __asm__("Fn_7101051570");
void Layout_7101051610(void*) __asm__("Fn_7101051610");

// 0x7101051B40
void Init_01051B40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB32F793E, Make_7101051570, Layout_7101051610);  // hot
}
