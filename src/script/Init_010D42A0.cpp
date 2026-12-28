// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989A34");
extern u32 gLinkNone __asm__("g_7101989A44"), gLinkThka __asm__("g_7101989A48"), gLinkComp __asm__("g_7101989A4C"),
    gLinkTemp __asm__("g_7101989A50");
extern u32 gStateNone __asm__("g_7101989A54"), gStateActv __asm__("g_7101989A58"), gStateIctv __asm__("g_7101989A5C");
extern u32 gMessageNone __asm__("g_7101989A60"), gMessageActv __asm__("g_7101989A64"),
    gMessageIctv __asm__("g_7101989A68"), gMessageXdel __asm__("g_7101989A6C"), gMessageLact __asm__("g_7101989A70"),
    gMessageTact __asm__("g_7101989A74"), gMessageAcmp __asm__("g_7101989A78"), gMessageIcmp __asm__("g_7101989A7C");
extern bool gRegistered __asm__("g_7101989ADC");
extern u64a4 g_7101989A3C;
extern TypeHashAndId g_7101989A88, g_7101989A9C, g_7101989AB0, g_7101989AC4;
extern f32 g_7101989A80, g_7101989A84, g_7101989AD8;
void Make_71006A8190(void*) __asm__("Fn_71006A8190");
void Layout_7100815280(void*) __asm__("Fn_7100815280");

// 0x71010D42A0
void Init_010D42A0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989A3C = 0xFFFFFFFFFFFFFFFF;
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
    g_7101989A80 = 0.17453292f;  // 10 degrees
    g_7101989A84 = 0.0872664601f;  // 5 degrees
    g_7101989A88.Set(0x69D08E75);
    g_7101989A9C.Set(0xF1735348);
    g_7101989AB0.Set(0x8E3F9FA5);
    g_7101989AC4.Set(0x12D934F4);
    g_7101989AD8 = 0.785398185f;  // 45 degrees
    gRegistered = RegisterType(0x2F34C084, Make_71006A8190, Layout_7100815280);  // hot
}
