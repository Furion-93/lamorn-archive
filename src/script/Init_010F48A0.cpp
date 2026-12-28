// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E240"), gLinkThka __asm__("g_710198E244"), gLinkComp __asm__("g_710198E248"),
    gLinkTemp __asm__("g_710198E24C");
extern u32 gStateNone __asm__("g_710198E250"), gStateActv __asm__("g_710198E254"), gStateIctv __asm__("g_710198E258");
extern u32 gMessageNone __asm__("g_710198E25C"), gMessageActv __asm__("g_710198E260"),
    gMessageIctv __asm__("g_710198E264"), gMessageXdel __asm__("g_710198E268"), gMessageLact __asm__("g_710198E26C"),
    gMessageTact __asm__("g_710198E270"), gMessageAcmp __asm__("g_710198E274"), gMessageIcmp __asm__("g_710198E278");
extern bool gRegistered __asm__("g_710198E27C");
void Make_71010F3CA0(void*) __asm__("Fn_71010F3CA0");
void Layout_71010F3D40(void*) __asm__("Fn_71010F3D40");

// 0x71010F48A0
void Init_010F48A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x14B1379F, Make_71010F3CA0, Layout_71010F3D40);  // hot
}
