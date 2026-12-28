// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F3E8");
extern u32 gLinkNone __asm__("g_710198F3F8"), gLinkThka __asm__("g_710198F3FC"), gLinkComp __asm__("g_710198F400"),
    gLinkTemp __asm__("g_710198F404");
extern u32 gStateNone __asm__("g_710198F408"), gStateActv __asm__("g_710198F40C"), gStateIctv __asm__("g_710198F410");
extern u32 gMessageNone __asm__("g_710198F414"), gMessageActv __asm__("g_710198F418"),
    gMessageIctv __asm__("g_710198F41C"), gMessageXdel __asm__("g_710198F420"), gMessageLact __asm__("g_710198F424"),
    gMessageTact __asm__("g_710198F428"), gMessageAcmp __asm__("g_710198F42C"), gMessageIcmp __asm__("g_710198F430");
extern bool gRegistered __asm__("g_710198F484");
extern u64a4 g_710198F3F0;
extern TypeHashAndId g_710198F434, g_710198F448, g_710198F45C, g_710198F470;
void Make_7100C74BC0(void*) __asm__("_Z10InitC74BC0P9ObjC74BC0");
void Layout_7100C74E30(void*) __asm__("_Z10InitC74E30P9ObjC74E30");

// 0x7101117740
void Init_01117740() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F3F0 = 0xFFFFFFFFFFFFFFFF;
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
    g_710198F434.Set(0x69D08E75);
    g_710198F448.Set(0xF1735348);
    g_710198F45C.Set(0x8E3F9FA5);
    g_710198F470.Set(0x12D934F4);
    gRegistered = RegisterType(0x8E01A99B, Make_7100C74BC0, Layout_7100C74E30);  // hot
}
