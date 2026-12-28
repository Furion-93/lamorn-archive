// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101987CF0");
extern u32 gLinkNone __asm__("g_7101987D00"), gLinkThka __asm__("g_7101987D04"), gLinkComp __asm__("g_7101987D08"),
    gLinkTemp __asm__("g_7101987D0C");
extern u32 gStateNone __asm__("g_7101987D10"), gStateActv __asm__("g_7101987D14"), gStateIctv __asm__("g_7101987D18");
extern u32 gMessageNone __asm__("g_7101987D1C"), gMessageActv __asm__("g_7101987D20"),
    gMessageIctv __asm__("g_7101987D24"), gMessageXdel __asm__("g_7101987D28"), gMessageLact __asm__("g_7101987D2C"),
    gMessageTact __asm__("g_7101987D30"), gMessageAcmp __asm__("g_7101987D34"), gMessageIcmp __asm__("g_7101987D38");
extern bool gRegistered __asm__("g_71019899CC");
extern u64a4 g_7101987CF8;
extern TypeHashAndId g_7101987D44, g_7101987D58, g_7101987D6C, g_7101987D80;
extern Guid g_7101987D98;
extern f32 g_7101987D3C, g_7101987D40;
extern u32 g_7101987DA8;
void Make_7100C69AB0(void*) __asm__("Fn_7100C69AB0");
void Layout_71006FA3B0(void*) __asm__("_Z10Init6FA3B0P9Obj6FA3B0");

// 0x71010D0DD0
void Init_010D0DD0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101987CF8 = 0xFFFFFFFFFFFFFFFF;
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
    g_7101987D3C = 0.17453292f;  // 10 degrees
    g_7101987D40 = 0.0872664601f;  // 5 degrees
    g_7101987D44.Set(0x69D08E75);
    g_7101987D58.Set(0xF1735348);
    g_7101987D6C.Set(0x8E3F9FA5);
    g_7101987D80.Set(0x12D934F4);
    g_7101987D98 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101987DA8 = 0;
    gRegistered = RegisterType(0xF32AAB92, Make_7100C69AB0, Layout_71006FA3B0);  // hot
}
