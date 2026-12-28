// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E384"), gLinkThka __asm__("g_710198E388"), gLinkComp __asm__("g_710198E38C"),
    gLinkTemp __asm__("g_710198E390");
extern u32 gStateNone __asm__("g_710198E394"), gStateActv __asm__("g_710198E398"), gStateIctv __asm__("g_710198E39C");
extern u32 gMessageNone __asm__("g_710198E3A0"), gMessageActv __asm__("g_710198E3A4"),
    gMessageIctv __asm__("g_710198E3A8"), gMessageXdel __asm__("g_710198E3AC"), gMessageLact __asm__("g_710198E3B0"),
    gMessageTact __asm__("g_710198E3B4"), gMessageAcmp __asm__("g_710198E3B8"), gMessageIcmp __asm__("g_710198E3BC");
extern bool gRegistered __asm__("g_710198E3C0");
void Make_71010F8350(void*) __asm__("Fn_71010F8350");
void Layout_71010F83F0(void*) __asm__("Fn_71010F83F0");

// 0x71010F9100
void Init_010F9100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x04F54646, Make_71010F8350, Layout_71010F83F0);  // hot
}
