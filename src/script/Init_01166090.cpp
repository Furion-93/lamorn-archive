// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A8D40");
extern u32 gLinkNone __asm__("g_71019A8D48"), gLinkThka __asm__("g_71019A8D4C"), gLinkComp __asm__("g_71019A8D50"),
    gLinkTemp __asm__("g_71019A8D54");
extern u32 gStateNone __asm__("g_71019A8D58"), gStateActv __asm__("g_71019A8D5C"), gStateIctv __asm__("g_71019A8D60");
extern u32 gMessageNone __asm__("g_71019A8D64"), gMessageActv __asm__("g_71019A8D68"),
    gMessageIctv __asm__("g_71019A8D6C"), gMessageXdel __asm__("g_71019A8D70"), gMessageLact __asm__("g_71019A8D74"),
    gMessageTact __asm__("g_71019A8D78"), gMessageAcmp __asm__("g_71019A8D7C"), gMessageIcmp __asm__("g_71019A8D80");
extern bool gRegistered __asm__("g_71019A8DC0");
extern TypeHashAndId g_71019A8D84, g_71019A8D98, g_71019A8DAC;
void Make_7100C8ADC0(void*) __asm__("Fn_7100C8ADC0");
void Layout_7101165AD0(void*) __asm__("fn_7101165AD0");

// 0x7101166090
void Init_01166090() {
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
    g_71019A8D84.Set(0xF1735348);
    g_71019A8D98.Set(0x8E3F9FA5);
    g_71019A8DAC.Set(0x12D934F4);
    gRegistered = RegisterType(0xAF2A23D3, Make_7100C8ADC0, Layout_7101165AD0);  // hot
}
