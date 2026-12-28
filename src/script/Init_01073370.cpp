// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978894");
extern u32 gLinkNone __asm__("g_710197889C"), gLinkThka __asm__("g_71019788A0"), gLinkComp __asm__("g_71019788A4"),
    gLinkTemp __asm__("g_71019788A8");
extern u32 gStateNone __asm__("g_71019788AC"), gStateActv __asm__("g_71019788B0"), gStateIctv __asm__("g_71019788B4");
extern u32 gMessageNone __asm__("g_71019788B8"), gMessageActv __asm__("g_71019788BC"),
    gMessageXdel __asm__("g_71019788C4"), gMessageLact __asm__("g_71019788C8"), gMessageIctv __asm__("g_71019788C0"),
    gMessageTact __asm__("g_71019788CC"), gMessageAcmp __asm__("g_71019788D0"), gMessageIcmp __asm__("g_71019788D4");
extern bool gRegistered __asm__("g_71019788D8");
void Make_71006B1E20(void*) __asm__("Fn_71006B1E20");
void Layout_71005D50E0(void*) __asm__("Fn_71005D50E0");

// 0x7101073370
void Init_01073370() {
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
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageIctv = FourCC("ICTV");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    gRegistered = RegisterType(0x9380ED3B, Make_71006B1E20, Layout_71005D50E0);  // hot
}
