// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E858"), gLinkThka __asm__("g_710198E85C"), gLinkComp __asm__("g_710198E860"),
    gLinkTemp __asm__("g_710198E864");
extern u32 gStateNone __asm__("g_710198E868"), gStateActv __asm__("g_710198E86C"), gStateIctv __asm__("g_710198E870");
extern u32 gMessageNone __asm__("g_710198E874"), gMessageActv __asm__("g_710198E878"),
    gMessageIctv __asm__("g_710198E87C"), gMessageXdel __asm__("g_710198E880"), gMessageLact __asm__("g_710198E884"),
    gMessageTact __asm__("g_710198E888"), gMessageAcmp __asm__("g_710198E88C"), gMessageIcmp __asm__("g_710198E890");
extern bool gRegistered __asm__("g_710198E894");
void Make_7100A609C0(void*) __asm__("Fn_7100A609C0");
void Layout_71009D5320(void*) __asm__("Fn_71009D5320");

// 0x7101100EF0
void Init_01100EF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB9A3AE53, Make_7100A609C0, Layout_71009D5320);  // hot
}
