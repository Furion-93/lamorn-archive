// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E1C0"), gLinkThka __asm__("g_710198E1C4"), gLinkComp __asm__("g_710198E1C8"),
    gLinkTemp __asm__("g_710198E1CC");
extern u32 gStateNone __asm__("g_710198E1D0"), gStateActv __asm__("g_710198E1D4"), gStateIctv __asm__("g_710198E1D8");
extern u32 gMessageNone __asm__("g_710198E1DC"), gMessageActv __asm__("g_710198E1E0"),
    gMessageIctv __asm__("g_710198E1E4"), gMessageXdel __asm__("g_710198E1E8"), gMessageLact __asm__("g_710198E1EC"),
    gMessageTact __asm__("g_710198E1F0"), gMessageAcmp __asm__("g_710198E1F4"), gMessageIcmp __asm__("g_710198E1F8");
extern bool gRegistered __asm__("g_710198E1FC");
void Make_71010F2970(void*) __asm__("Fn_71010F2970");
void Layout_71010F2A10(void*) __asm__("Fn_71010F2A10");

// 0x71010F3450
void Init_010F3450() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB1D4F567, Make_71010F2970, Layout_71010F2A10);  // hot
}
