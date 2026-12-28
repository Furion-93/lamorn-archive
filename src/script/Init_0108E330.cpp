// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019796C4");
extern u32 gLinkNone __asm__("g_71019796CC"), gLinkThka __asm__("g_71019796D0"), gLinkComp __asm__("g_71019796D4"),
    gLinkTemp __asm__("g_71019796D8");
extern u32 gStateNone __asm__("g_71019796DC"), gStateActv __asm__("g_71019796E0"), gStateIctv __asm__("g_71019796E4");
extern u32 gMessageNone __asm__("g_71019796E8"), gMessageActv __asm__("g_71019796EC"),
    gMessageXdel __asm__("g_71019796F4"), gMessageLact __asm__("g_71019796F8"), gMessageIctv __asm__("g_71019796F0"),
    gMessageTact __asm__("g_71019796FC"), gMessageAcmp __asm__("g_7101979700"), gMessageIcmp __asm__("g_7101979704");
extern bool gRegistered __asm__("g_7101979708");
void Make_710108D9B0(void*) __asm__("Fn_710108D9B0");
void Layout_710108DA50(void*) __asm__("Fn_710108DA50");

// 0x710108E330
void Init_0108E330() {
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
    gRegistered = RegisterType(0x2B55F5FB, Make_710108D9B0, Layout_710108DA50);  // hot
}
