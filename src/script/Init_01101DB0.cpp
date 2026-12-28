// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E898"), gLinkThka __asm__("g_710198E89C"), gLinkComp __asm__("g_710198E8A0"),
    gLinkTemp __asm__("g_710198E8A4");
extern u32 gStateNone __asm__("g_710198E8A8"), gStateActv __asm__("g_710198E8AC"), gStateIctv __asm__("g_710198E8B0");
extern u32 gMessageNone __asm__("g_710198E8B4"), gMessageActv __asm__("g_710198E8B8"),
    gMessageIctv __asm__("g_710198E8BC"), gMessageXdel __asm__("g_710198E8C0"), gMessageLact __asm__("g_710198E8C4"),
    gMessageTact __asm__("g_710198E8C8"), gMessageAcmp __asm__("g_710198E8CC"), gMessageIcmp __asm__("g_710198E8D0");
extern bool gRegistered __asm__("g_710198E8D4");
void Make_7101101470(void*) __asm__("Fn_7101101470");
void Layout_7101101510(void*) __asm__("Fn_7101101510");

// 0x7101101DB0
void Init_01101DB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x782D4103, Make_7101101470, Layout_7101101510);  // hot
}
