// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E200"), gLinkThka __asm__("g_710198E204"), gLinkComp __asm__("g_710198E208"),
    gLinkTemp __asm__("g_710198E20C");
extern u32 gStateNone __asm__("g_710198E210"), gStateActv __asm__("g_710198E214"), gStateIctv __asm__("g_710198E218");
extern u32 gMessageNone __asm__("g_710198E21C"), gMessageActv __asm__("g_710198E220"),
    gMessageIctv __asm__("g_710198E224"), gMessageXdel __asm__("g_710198E228"), gMessageLact __asm__("g_710198E22C"),
    gMessageTact __asm__("g_710198E230"), gMessageAcmp __asm__("g_710198E234"), gMessageIcmp __asm__("g_710198E238");
extern bool gRegistered __asm__("g_710198E23C");
void Make_71010F35E0(void*) __asm__("Fn_71010F35E0");
void Layout_71010F3680(void*) __asm__("Fn_71010F3680");

// 0x71010F3B10
void Init_010F3B10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x26E891CB, Make_71010F35E0, Layout_71010F3680);  // hot
}
