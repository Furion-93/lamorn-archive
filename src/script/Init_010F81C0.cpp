// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E344"), gLinkThka __asm__("g_710198E348"), gLinkComp __asm__("g_710198E34C"),
    gLinkTemp __asm__("g_710198E350");
extern u32 gStateNone __asm__("g_710198E354"), gStateActv __asm__("g_710198E358"), gStateIctv __asm__("g_710198E35C");
extern u32 gMessageNone __asm__("g_710198E360"), gMessageActv __asm__("g_710198E364"),
    gMessageIctv __asm__("g_710198E368"), gMessageXdel __asm__("g_710198E36C"), gMessageLact __asm__("g_710198E370"),
    gMessageTact __asm__("g_710198E374"), gMessageAcmp __asm__("g_710198E378"), gMessageIcmp __asm__("g_710198E37C");
extern bool gRegistered __asm__("g_710198E380");
void Make_71010F7580(void*) __asm__("Fn_71010F7580");
void Layout_71010F7620(void*) __asm__("Fn_71010F7620");

// 0x71010F81C0
void Init_010F81C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBFE5B7E2, Make_71010F7580, Layout_71010F7620);  // hot
}
