// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E3C4"), gLinkThka __asm__("g_710198E3C8"), gLinkComp __asm__("g_710198E3CC"),
    gLinkTemp __asm__("g_710198E3D0");
extern u32 gStateNone __asm__("g_710198E3D4"), gStateActv __asm__("g_710198E3D8"), gStateIctv __asm__("g_710198E3DC");
extern u32 gMessageNone __asm__("g_710198E3E0"), gMessageActv __asm__("g_710198E3E4"),
    gMessageIctv __asm__("g_710198E3E8"), gMessageXdel __asm__("g_710198E3EC"), gMessageLact __asm__("g_710198E3F0"),
    gMessageTact __asm__("g_710198E3F4"), gMessageAcmp __asm__("g_710198E3F8"), gMessageIcmp __asm__("g_710198E3FC");
extern bool gRegistered __asm__("g_710198E400");
void Make_71010F9290(void*) __asm__("Fn_71010F9290");
void Layout_71010F9330(void*) __asm__("Fn_71010F9330");

// 0x71010F97C0
void Init_010F97C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB54E6375, Make_71010F9290, Layout_71010F9330);  // hot
}
