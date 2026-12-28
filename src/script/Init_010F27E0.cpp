// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E180"), gLinkThka __asm__("g_710198E184"), gLinkComp __asm__("g_710198E188"),
    gLinkTemp __asm__("g_710198E18C");
extern u32 gStateNone __asm__("g_710198E190"), gStateActv __asm__("g_710198E194"), gStateIctv __asm__("g_710198E198");
extern u32 gMessageNone __asm__("g_710198E19C"), gMessageActv __asm__("g_710198E1A0"),
    gMessageIctv __asm__("g_710198E1A4"), gMessageXdel __asm__("g_710198E1A8"), gMessageLact __asm__("g_710198E1AC"),
    gMessageTact __asm__("g_710198E1B0"), gMessageAcmp __asm__("g_710198E1B4"), gMessageIcmp __asm__("g_710198E1B8");
extern bool gRegistered __asm__("g_710198E1BC");
void Make_71010F2280(void*) __asm__("Fn_71010F2280");
void Layout_71010F2320(void*) __asm__("Fn_71010F2320");

// 0x71010F27E0
void Init_010F27E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB112749B, Make_71010F2280, Layout_71010F2320);  // hot
}
