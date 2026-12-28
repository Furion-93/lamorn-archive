// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E954"), gLinkThka __asm__("g_710198E958"), gLinkComp __asm__("g_710198E95C"),
    gLinkTemp __asm__("g_710198E960");
extern u32 gStateNone __asm__("g_710198E964"), gStateActv __asm__("g_710198E968"), gStateIctv __asm__("g_710198E96C");
extern u32 gMessageNone __asm__("g_710198E970"), gMessageActv __asm__("g_710198E974"),
    gMessageIctv __asm__("g_710198E978"), gMessageXdel __asm__("g_710198E97C"), gMessageLact __asm__("g_710198E980"),
    gMessageTact __asm__("g_710198E984"), gMessageAcmp __asm__("g_710198E988"), gMessageIcmp __asm__("g_710198E98C");
extern bool gRegistered __asm__("g_710198E9CC");
extern TypeHashAndId g_710198E990, g_710198E9A4, g_710198E9B8;
void Make_7100C71300(void*) __asm__("Fn_7100C71300");
void MeasurePropsA8E210(void*) __asm__("_Z18MeasurePropsA8E210R12CInputStream");

// 0x71011036A0
void Init_011036A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198E990.Set(0xF1735348);
    g_710198E9A4.Set(0x8E3F9FA5);
    g_710198E9B8.Set(0x12D934F4);
    gRegistered = RegisterType(0x1D026E83, Make_7100C71300, MeasurePropsA8E210);  // hot
}
