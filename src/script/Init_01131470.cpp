// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101998F54");
extern u32 gLinkNone __asm__("g_7101998F5C"), gLinkThka __asm__("g_7101998F60"), gLinkComp __asm__("g_7101998F64"),
    gLinkTemp __asm__("g_7101998F68");
extern u32 gStateNone __asm__("g_7101998F6C"), gStateActv __asm__("g_7101998F70"), gStateIctv __asm__("g_7101998F74");
extern u32 gMessageNone __asm__("g_7101998F78"), gMessageActv __asm__("g_7101998F7C"),
    gMessageXdel __asm__("g_7101998F84"), gMessageLact __asm__("g_7101998F88"), gMessageIctv __asm__("g_7101998F80"),
    gMessageTact __asm__("g_7101998F8C"), gMessageAcmp __asm__("g_7101998F90"), gMessageIcmp __asm__("g_7101998F94");
extern bool gRegistered __asm__("g_7101998F98");
void Make_7101130BA0(void*) __asm__("Fn_7101130BA0");
void Layout_7101130C40(void*) __asm__("Fn_7101130C40");

// 0x7101131470
void Init_01131470() {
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
    gRegistered = RegisterType(0x38F6CB24, Make_7101130BA0, Layout_7101130C40);  // hot
}
