// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978ED8");
extern u32 gLinkNone __asm__("g_7101978EE8"), gLinkThka __asm__("g_7101978EEC"), gLinkComp __asm__("g_7101978EF0"),
    gLinkTemp __asm__("g_7101978EF4");
extern u32 gStateNone __asm__("g_7101978EF8"), gStateActv __asm__("g_7101978EFC"), gStateIctv __asm__("g_7101978F00");
extern u32 gMessageNone __asm__("g_7101978F04"), gMessageActv __asm__("g_7101978F08"),
    gMessageXdel __asm__("g_7101978F10"), gMessageLact __asm__("g_7101978F14"), gMessageIctv __asm__("g_7101978F0C"),
    gMessageTact __asm__("g_7101978F18"), gMessageAcmp __asm__("g_7101978F1C"), gMessageIcmp __asm__("g_7101978F20");
extern bool gRegistered __asm__("g_7101978F24");
extern u64a4 g_7101978EE0;
void Make_7100C58E70(void*) __asm__("Fn_7100C58E70");
void Layout_7100C59020(void*) __asm__("_Z10InitC59020P9ObjC59020");

// 0x710107F790
void Init_0107F790() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978EE0 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0x3FF09494, Make_7100C58E70, Layout_7100C59020);  // hot
}
