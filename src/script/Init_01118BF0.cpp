// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F4EC");
extern u32 gLinkNone __asm__("g_710198F4FC"), gLinkThka __asm__("g_710198F500"), gLinkComp __asm__("g_710198F504"),
    gLinkTemp __asm__("g_710198F508");
extern u32 gStateNone __asm__("g_710198F50C"), gStateActv __asm__("g_710198F510"), gStateIctv __asm__("g_710198F514");
extern u32 gMessageNone __asm__("g_710198F518"), gMessageActv __asm__("g_710198F51C"),
    gMessageXdel __asm__("g_710198F524"), gMessageLact __asm__("g_710198F528"), gMessageIctv __asm__("g_710198F520"),
    gMessageTact __asm__("g_710198F52C"), gMessageAcmp __asm__("g_710198F530"), gMessageIcmp __asm__("g_710198F534");
extern bool gRegistered __asm__("g_710198F538");
extern u64a4 g_710198F4F4;
void Make_7100C76EA0(void*) __asm__("Fn_7100C76EA0");
void Layout_7100C76FB0(void*) __asm__("fn_7100C76FB0");

// 0x7101118BF0
void Init_01118BF0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F4F4 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0x8EFC90DD, Make_7100C76EA0, Layout_7100C76FB0);  // hot
}
