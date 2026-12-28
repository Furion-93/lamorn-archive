// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F280");
extern u32 gLinkNone __asm__("g_710198F290"), gLinkThka __asm__("g_710198F294"), gLinkComp __asm__("g_710198F298"),
    gLinkTemp __asm__("g_710198F29C");
extern u32 gStateNone __asm__("g_710198F2A0"), gStateActv __asm__("g_710198F2A4"), gStateIctv __asm__("g_710198F2A8");
extern u32 gMessageNone __asm__("g_710198F2AC"), gMessageActv __asm__("g_710198F2B0"),
    gMessageIctv __asm__("g_710198F2B4"), gMessageXdel __asm__("g_710198F2B8"), gMessageLact __asm__("g_710198F2BC"),
    gMessageTact __asm__("g_710198F2C0"), gMessageAcmp __asm__("g_710198F2C4"), gMessageIcmp __asm__("g_710198F2C8");
extern bool gRegistered __asm__("g_710198F2E0");
extern u64a4 g_710198F288;
extern TypeHashAndId g_710198F2CC;
void Make_7100C73DB0(void*) __asm__("_Z10InitC73DB0P9ObjC73DB0");
void Layout_71005A8820(void*) __asm__("_Z10Init5A8820P9Obj5A8820");

// 0x710110E370
void Init_0110E370() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F288 = 0xFFFFFFFFFFFFFFFF;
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
    g_710198F2CC.Set(0x69D08E75);
    gRegistered = RegisterType(0x905CB7C8, Make_7100C73DB0, Layout_71005A8820);  // hot
}
