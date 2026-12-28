// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A72544");
extern u32 gLinkNone __asm__("g_7101A72554"), gLinkThka __asm__("g_7101A72558"), gLinkComp __asm__("g_7101A7255C"),
    gLinkTemp __asm__("g_7101A72560");
extern u32 gStateNone __asm__("g_7101A72564"), gStateActv __asm__("g_7101A72568"), gStateIctv __asm__("g_7101A7256C");
extern u32 gMessageNone __asm__("g_7101A72570"), gMessageActv __asm__("g_7101A72574"),
    gMessageIctv __asm__("g_7101A72578"), gMessageXdel __asm__("g_7101A7257C"), gMessageLact __asm__("g_7101A72580"),
    gMessageTact __asm__("g_7101A72584"), gMessageAcmp __asm__("g_7101A72588"), gMessageIcmp __asm__("g_7101A7258C");
extern bool gRegistered __asm__("g_7101A725E0");
extern u64a4 g_7101A7254C;
extern TypeHashAndId g_7101A72590, g_7101A725A4, g_7101A725B8, g_7101A725CC;
void Make_710091A2D0(void*) __asm__("Fn_710091A2D0");
void Layout_7100940F10(void*) __asm__("Fn_7100940F10");

// 0x71012C3420
void Init_012C3420() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A7254C = 0xFFFFFFFFFFFFFFFF;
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
    g_7101A72590.Set(0x69D08E75);
    g_7101A725A4.Set(0xF1735348);
    g_7101A725B8.Set(0x8E3F9FA5);
    g_7101A725CC.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x28C8EC16, Make_710091A2D0, Layout_7100940F10);  // hot
}
