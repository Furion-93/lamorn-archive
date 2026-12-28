// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999744");
extern u32 gLinkNone __asm__("g_710199974C"), gLinkThka __asm__("g_7101999750"), gLinkComp __asm__("g_7101999754"),
    gLinkTemp __asm__("g_7101999758");
extern u32 gStateNone __asm__("g_710199975C"), gStateActv __asm__("g_7101999760"), gStateIctv __asm__("g_7101999764");
extern u32 gMessageNone __asm__("g_7101999768"), gMessageActv __asm__("g_710199976C"),
    gMessageIctv __asm__("g_7101999770"), gMessageXdel __asm__("g_7101999774"), gMessageLact __asm__("g_7101999778"),
    gMessageTact __asm__("g_710199977C"), gMessageAcmp __asm__("g_7101999780"), gMessageIcmp __asm__("g_7101999784");
extern bool gRegistered __asm__("g_71019997C4");
extern TypeHashAndId g_7101999788, g_710199979C, g_71019997B0;
void Make_710061C610(void*) __asm__("Fn_710061C610");
void Layout_710072BED0(void*) __asm__("Fn_710072BED0");

// 0x7101141C50
void Init_01141C50() {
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
    g_7101999788.Set(0xF1735348);
    g_710199979C.Set(0x8E3F9FA5);
    g_71019997B0.Set(0x12D934F4);
    gRegistered = RegisterType(0xD3099E89, Make_710061C610, Layout_710072BED0);  // hot
}
