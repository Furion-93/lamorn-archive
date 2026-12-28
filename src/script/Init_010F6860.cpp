// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E2C0"), gLinkThka __asm__("g_710198E2C4"), gLinkComp __asm__("g_710198E2C8"),
    gLinkTemp __asm__("g_710198E2CC");
extern u32 gStateNone __asm__("g_710198E2D0"), gStateActv __asm__("g_710198E2D4"), gStateIctv __asm__("g_710198E2D8");
extern u32 gMessageNone __asm__("g_710198E2DC"), gMessageActv __asm__("g_710198E2E0"),
    gMessageIctv __asm__("g_710198E2E4"), gMessageXdel __asm__("g_710198E2E8"), gMessageLact __asm__("g_710198E2EC"),
    gMessageTact __asm__("g_710198E2F0"), gMessageAcmp __asm__("g_710198E2F4"), gMessageIcmp __asm__("g_710198E2F8");
extern bool gRegistered __asm__("g_710198E2FC");
void Make_71010F5680(void*) __asm__("Fn_71010F5680");
void Layout_71010F5720(void*) __asm__("Fn_71010F5720");

// 0x71010F6860
void Init_010F6860() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7D4C0D2A, Make_71010F5680, Layout_71010F5720);  // hot
}
