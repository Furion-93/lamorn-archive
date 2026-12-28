// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E040"), gLinkThka __asm__("g_710198E044"), gLinkComp __asm__("g_710198E048"),
    gLinkTemp __asm__("g_710198E04C");
extern u32 gStateNone __asm__("g_710198E050"), gStateActv __asm__("g_710198E054"), gStateIctv __asm__("g_710198E058");
extern u32 gMessageNone __asm__("g_710198E05C"), gMessageActv __asm__("g_710198E060"),
    gMessageIctv __asm__("g_710198E064"), gMessageXdel __asm__("g_710198E068"), gMessageLact __asm__("g_710198E06C"),
    gMessageTact __asm__("g_710198E070"), gMessageAcmp __asm__("g_710198E074"), gMessageIcmp __asm__("g_710198E078");
extern bool gRegistered __asm__("g_710198E07C");
void Make_71010ED4A0(void*) __asm__("Fn_71010ED4A0");
void Layout_71010ED540(void*) __asm__("Fn_71010ED540");

// 0x71010EE6A0
void Init_010EE6A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0B3A8923, Make_71010ED4A0, Layout_71010ED540);  // hot
}
