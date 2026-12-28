// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E100"), gLinkThka __asm__("g_710198E104"), gLinkComp __asm__("g_710198E108"),
    gLinkTemp __asm__("g_710198E10C");
extern u32 gStateNone __asm__("g_710198E110"), gStateActv __asm__("g_710198E114"), gStateIctv __asm__("g_710198E118");
extern u32 gMessageNone __asm__("g_710198E11C"), gMessageActv __asm__("g_710198E120"),
    gMessageIctv __asm__("g_710198E124"), gMessageXdel __asm__("g_710198E128"), gMessageLact __asm__("g_710198E12C"),
    gMessageTact __asm__("g_710198E130"), gMessageAcmp __asm__("g_710198E134"), gMessageIcmp __asm__("g_710198E138");
extern bool gRegistered __asm__("g_710198E13C");
void Make_71010F08E0(void*) __asm__("Fn_71010F08E0");
void Layout_71010F0980(void*) __asm__("Fn_71010F0980");

// 0x71010F1530
void Init_010F1530() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6B1222CB, Make_71010F08E0, Layout_71010F0980);  // hot
}
