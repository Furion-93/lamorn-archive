// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E8D8"), gLinkThka __asm__("g_710198E8DC"), gLinkComp __asm__("g_710198E8E0"),
    gLinkTemp __asm__("g_710198E8E4");
extern u32 gStateNone __asm__("g_710198E8E8"), gStateActv __asm__("g_710198E8EC"), gStateIctv __asm__("g_710198E8F0");
extern u32 gMessageNone __asm__("g_710198E8F4"), gMessageActv __asm__("g_710198E8F8"),
    gMessageIctv __asm__("g_710198E8FC"), gMessageXdel __asm__("g_710198E900"), gMessageLact __asm__("g_710198E904"),
    gMessageTact __asm__("g_710198E908"), gMessageAcmp __asm__("g_710198E90C"), gMessageIcmp __asm__("g_710198E910");
extern bool gRegistered __asm__("g_710198E950");
extern TypeHashAndId g_710198E914, g_710198E928, g_710198E93C;
void Make_7100932510(void*) __asm__("Fn_7100932510");
void Layout_7100955DF0(void*) __asm__("Fn_7100955DF0");

// 0x7101102B40
void Init_01102B40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198E914.Set(0xF1735348);
    g_710198E928.Set(0x8E3F9FA5);
    g_710198E93C.Set(0x12D934F4);
    gRegistered = RegisterType(0xDA2446A7, Make_7100932510, Layout_7100955DF0);  // hot
}
