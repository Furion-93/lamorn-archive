// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F88C");
extern u32 gLinkNone __asm__("g_710198F89C"), gLinkThka __asm__("g_710198F8A0"), gLinkComp __asm__("g_710198F8A4"),
    gLinkTemp __asm__("g_710198F8A8");
extern u32 gStateNone __asm__("g_710198F8AC"), gStateActv __asm__("g_710198F8B0"), gStateIctv __asm__("g_710198F8B4");
extern u32 gMessageNone __asm__("g_710198F8B8"), gMessageActv __asm__("g_710198F8BC"),
    gMessageIctv __asm__("g_710198F8C0"), gMessageXdel __asm__("g_710198F8C4"), gMessageLact __asm__("g_710198F8C8"),
    gMessageTact __asm__("g_710198F8CC"), gMessageAcmp __asm__("g_710198F8D0"), gMessageIcmp __asm__("g_710198F8D4");
extern bool gRegistered __asm__("g_710198F928");
extern u64a4 g_710198F894;
extern TypeHashAndId g_710198F8D8, g_710198F8EC, g_710198F900, g_710198F914;
void Make_7100C78DF0(void*) __asm__("Fn_7100C78DF0");
void Layout_71006B05F0(void*) __asm__("_Z10Init6B05F0P9Obj6B05F0");

// 0x710111F590
void Init_0111F590() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F894 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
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
    g_710198F8D8.Set(0x69D08E75);
    g_710198F8EC.Set(0xF1735348);
    g_710198F900.Set(0x8E3F9FA5);
    g_710198F914.Set(0x12D934F4);
    gRegistered = RegisterType(0x14127D89, Make_7100C78DF0, Layout_71006B05F0);  // hot
}
