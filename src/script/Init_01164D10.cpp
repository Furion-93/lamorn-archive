// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A6FE4");
extern u32 gLinkNone __asm__("g_71019A6FEC"), gLinkThka __asm__("g_71019A6FF0"), gLinkComp __asm__("g_71019A6FF4"),
    gLinkTemp __asm__("g_71019A6FF8");
extern u32 gStateNone __asm__("g_71019A6FFC"), gStateActv __asm__("g_71019A7000"), gStateIctv __asm__("g_71019A7004");
extern u32 gMessageNone __asm__("g_71019A7008"), gMessageActv __asm__("g_71019A700C"),
    gMessageXdel __asm__("g_71019A7014"), gMessageLact __asm__("g_71019A7018"), gMessageIctv __asm__("g_71019A7010"),
    gMessageTact __asm__("g_71019A701C"), gMessageAcmp __asm__("g_71019A7020"), gMessageIcmp __asm__("g_71019A7024");
extern bool gRegistered __asm__("g_71019A7028");
void Make_7100C8A3B0(void*) __asm__("_Z10InitC8A3B0P9ObjC8A3B0");
void Layout_710062AD10(void*) __asm__("Fn_710062AD10");

// 0x7101164D10
void Init_01164D10() {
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
    gRegistered = RegisterType(0xC4D0CAB2, Make_7100C8A3B0, Layout_710062AD10);  // hot
}
