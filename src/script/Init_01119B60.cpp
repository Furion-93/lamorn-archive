// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F58C");
extern u32 gLinkNone __asm__("g_710198F59C"), gLinkThka __asm__("g_710198F5A0"), gLinkComp __asm__("g_710198F5A4"),
    gLinkTemp __asm__("g_710198F5A8");
extern u32 gStateNone __asm__("g_710198F5AC"), gStateActv __asm__("g_710198F5B0"), gStateIctv __asm__("g_710198F5B4");
extern u32 gMessageNone __asm__("g_710198F5B8"), gMessageActv __asm__("g_710198F5BC"),
    gMessageXdel __asm__("g_710198F5C4"), gMessageLact __asm__("g_710198F5C8"), gMessageIctv __asm__("g_710198F5C0"),
    gMessageTact __asm__("g_710198F5CC"), gMessageAcmp __asm__("g_710198F5D0"), gMessageIcmp __asm__("g_710198F5D4");
extern bool gRegistered __asm__("g_710198F5D8");
extern u64a4 g_710198F594;
void Make_7100C77600(void*) __asm__("Fn_7100C77600");
void Layout_7101119540(void*) __asm__("fn_7101119540");

// 0x7101119B60
void Init_01119B60() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F594 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0xEFD97C55, Make_7100C77600, Layout_7101119540);  // hot
}
