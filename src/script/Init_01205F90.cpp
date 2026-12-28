// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019E26C0");
extern u32 gLinkNone __asm__("g_71019E26C8"), gLinkThka __asm__("g_71019E26CC"), gLinkComp __asm__("g_71019E26D0"),
    gLinkTemp __asm__("g_71019E26D4");
extern u32 gStateNone __asm__("g_71019E26D8"), gStateActv __asm__("g_71019E26DC"), gStateIctv __asm__("g_71019E26E0");
extern u32 gMessageNone __asm__("g_71019E26E4"), gMessageActv __asm__("g_71019E26E8"),
    gMessageIctv __asm__("g_71019E26EC"), gMessageXdel __asm__("g_71019E26F0"), gMessageLact __asm__("g_71019E26F4"),
    gMessageTact __asm__("g_71019E26F8"), gMessageAcmp __asm__("g_71019E26FC"), gMessageIcmp __asm__("g_71019E2700");
extern Guid g_71019E2708;
extern u32 g_71019E2718;

void Init_01205F90() {  // 0x7101205F90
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
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_71019E2708 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019E2718 = 0;
}
