// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E280"), gLinkThka __asm__("g_710198E284"), gLinkComp __asm__("g_710198E288"),
    gLinkTemp __asm__("g_710198E28C");
extern u32 gStateNone __asm__("g_710198E290"), gStateActv __asm__("g_710198E294"), gStateIctv __asm__("g_710198E298");
extern u32 gMessageNone __asm__("g_710198E29C"), gMessageActv __asm__("g_710198E2A0"),
    gMessageIctv __asm__("g_710198E2A4"), gMessageXdel __asm__("g_710198E2A8"), gMessageLact __asm__("g_710198E2AC"),
    gMessageTact __asm__("g_710198E2B0"), gMessageAcmp __asm__("g_710198E2B4"), gMessageIcmp __asm__("g_710198E2B8");
extern bool gRegistered __asm__("g_710198E2BC");
void Make_71010F4A30(void*) __asm__("Fn_71010F4A30");
void Layout_71010F4AD0(void*) __asm__("Fn_71010F4AD0");

// 0x71010F54F0
void Init_010F54F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x878AB37C, Make_71010F4A30, Layout_71010F4AD0);  // hot
}
