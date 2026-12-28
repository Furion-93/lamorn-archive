// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A72404");
extern u32 gLinkNone __asm__("g_7101A72414"), gLinkThka __asm__("g_7101A72418"), gLinkComp __asm__("g_7101A7241C"),
    gLinkTemp __asm__("g_7101A72420");
extern u32 gStateNone __asm__("g_7101A72424"), gStateActv __asm__("g_7101A72428"), gStateIctv __asm__("g_7101A7242C");
extern u32 gMessageNone __asm__("g_7101A72430"), gMessageActv __asm__("g_7101A72434"),
    gMessageIctv __asm__("g_7101A72438"), gMessageXdel __asm__("g_7101A7243C"), gMessageLact __asm__("g_7101A72440"),
    gMessageTact __asm__("g_7101A72444"), gMessageAcmp __asm__("g_7101A72448"), gMessageIcmp __asm__("g_7101A7244C");
extern bool gRegistered __asm__("g_7101A724A8");
extern u64a4 g_7101A7240C;
extern TypeHashAndId g_7101A72458, g_7101A7246C, g_7101A72480, g_7101A72494;
extern f32 g_7101A72450, g_7101A72454;
void Make_71009BE540(void*) __asm__("Fn_71009BE540");
void Layout_7100A2B010(void*) __asm__("Fn_7100A2B010");

// 0x71012C18C0
void Init_012C18C0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A7240C = 0xFFFFFFFFFFFFFFFF;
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
    g_7101A72450 = 0.17453292f;  // 10 degrees
    g_7101A72454 = 0.0872664601f;  // 5 degrees
    g_7101A72458.Set(0x69D08E75);
    g_7101A7246C.Set(0xF1735348);
    g_7101A72480.Set(0x8E3F9FA5);
    g_7101A72494.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x1D964097, Make_71009BE540, Layout_7100A2B010);  // hot
}
