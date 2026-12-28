// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198E4C4");
extern u32 gLinkNone __asm__("g_710198E488"), gLinkThka __asm__("g_710198E48C"), gLinkComp __asm__("g_710198E490"),
    gLinkTemp __asm__("g_710198E494");
extern u32 gStateNone __asm__("g_710198E498"), gStateActv __asm__("g_710198E49C"), gStateIctv __asm__("g_710198E4A0");
extern u32 gMessageNone __asm__("g_710198E4A4"), gMessageActv __asm__("g_710198E4A8"),
    gMessageIctv __asm__("g_710198E4AC"), gMessageXdel __asm__("g_710198E4B0"), gMessageLact __asm__("g_710198E4B4"),
    gMessageTact __asm__("g_710198E4B8"), gMessageAcmp __asm__("g_710198E4BC"), gMessageIcmp __asm__("g_710198E4C0");
extern bool gRegistered __asm__("g_710198E508");
extern TypeHashAndId g_710198E4CC, g_710198E4E0, g_710198E4F4;
void Make_7100B223A0(void*) __asm__("Fn_7100B223A0");
void Layout_7100B32280(void*) __asm__("Fn_7100B32280");

// 0x71010FA6B0
void Init_010FA6B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198E4CC.Set(0xF1735348);
    g_710198E4E0.Set(0x8E3F9FA5);
    g_710198E4F4.Set(0x12D934F4);
    gRegistered = RegisterType(0x6AD00A54, Make_7100B223A0, Layout_7100B32280);  // hot
}
