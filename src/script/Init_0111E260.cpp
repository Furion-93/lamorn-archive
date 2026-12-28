// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F828");
extern u32 gLinkNone __asm__("g_710198F838"), gLinkThka __asm__("g_710198F83C"), gLinkComp __asm__("g_710198F840"),
    gLinkTemp __asm__("g_710198F844");
extern u32 gStateNone __asm__("g_710198F848"), gStateActv __asm__("g_710198F84C"), gStateIctv __asm__("g_710198F850");
extern u32 gMessageNone __asm__("g_710198F854"), gMessageActv __asm__("g_710198F858"),
    gMessageIctv __asm__("g_710198F85C"), gMessageXdel __asm__("g_710198F860"), gMessageLact __asm__("g_710198F864"),
    gMessageTact __asm__("g_710198F868"), gMessageAcmp __asm__("g_710198F86C"), gMessageIcmp __asm__("g_710198F870");
extern bool gRegistered __asm__("g_710198F888");
extern u64a4 g_710198F830;
extern TypeHashAndId g_710198F874;
void Make_7100C78410(void*) __asm__("Fn_7100C78410");
void Layout_7100832680(void*) __asm__("_Z10Init832680P9Obj832680");

// 0x710111E260
void Init_0111E260() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F830 = 0xFFFFFFFFFFFFFFFF;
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
    g_710198F874.Set(0x69D08E75);
    gRegistered = RegisterType(0xA17046EF, Make_7100C78410, Layout_7100832680);  // hot
}
