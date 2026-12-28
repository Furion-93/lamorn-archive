// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197896C");
extern u32 gLinkNone __asm__("g_710197897C"), gLinkThka __asm__("g_7101978980"), gLinkComp __asm__("g_7101978984"),
    gLinkTemp __asm__("g_7101978988");
extern u32 gStateNone __asm__("g_710197898C"), gStateActv __asm__("g_7101978990"), gStateIctv __asm__("g_7101978994");
extern u32 gMessageNone __asm__("g_7101978998"), gMessageActv __asm__("g_710197899C"),
    gMessageXdel __asm__("g_71019789A4"), gMessageLact __asm__("g_71019789A8"), gMessageIctv __asm__("g_71019789A0"),
    gMessageTact __asm__("g_71019789AC"), gMessageAcmp __asm__("g_71019789B0"), gMessageIcmp __asm__("g_71019789B4");
extern bool gRegistered __asm__("g_71019789B8");
extern u64a4 g_7101978974;
void Make_71007ED7B0(void*) __asm__("Fn_71007ED7B0");
void Layout_7100723210(void*) __asm__("Fn_7100723210");

// 0x71010754D0
void Init_010754D0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978974 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageIctv = FourCC("ICTV");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    gRegistered = RegisterType(0x0C04C05D, Make_71007ED7B0, Layout_7100723210);  // hot
}
