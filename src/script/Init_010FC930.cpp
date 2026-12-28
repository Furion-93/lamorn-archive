// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198E614");
extern u32 gLinkNone __asm__("g_710198E61C"), gLinkThka __asm__("g_710198E620"), gLinkComp __asm__("g_710198E624"),
    gLinkTemp __asm__("g_710198E628");
extern u32 gStateNone __asm__("g_710198E62C"), gStateActv __asm__("g_710198E630"), gStateIctv __asm__("g_710198E634");
extern u32 gMessageNone __asm__("g_710198E638"), gMessageActv __asm__("g_710198E63C"),
    gMessageIctv __asm__("g_710198E640"), gMessageXdel __asm__("g_710198E644"), gMessageLact __asm__("g_710198E648"),
    gMessageTact __asm__("g_710198E64C"), gMessageAcmp __asm__("g_710198E650"), gMessageIcmp __asm__("g_710198E654");
extern bool gRegistered __asm__("g_710198E694");
extern TypeHashAndId g_710198E658, g_710198E66C, g_710198E680;
void Make_71010FC120(void*) __asm__("Fn_71010FC120");
void Layout_71010FC1C0(void*) __asm__("Fn_71010FC1C0");

// 0x71010FC930
void Init_010FC930() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_710198E658.Set(0xF1735348);
    g_710198E66C.Set(0x8E3F9FA5);
    g_710198E680.Set(0x12D934F4);
    gRegistered = RegisterType(0xBE2BDE23, Make_71010FC120, Layout_71010FC1C0);  // hot
}
