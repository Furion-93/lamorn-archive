// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019D03E0");
extern u32 gLinkNone __asm__("g_71019D03E8"), gLinkThka __asm__("g_71019D03EC"), gLinkComp __asm__("g_71019D03F0"),
    gLinkTemp __asm__("g_71019D03F4");
extern u32 gStateNone __asm__("g_71019D03F8"), gStateActv __asm__("g_71019D03FC"), gStateIctv __asm__("g_71019D0400");
extern u32 gMessageNone __asm__("g_71019D0404"), gMessageActv __asm__("g_71019D0408"),
    gMessageIctv __asm__("g_71019D040C"), gMessageXdel __asm__("g_71019D0410"), gMessageLact __asm__("g_71019D0414"),
    gMessageTact __asm__("g_71019D0418"), gMessageAcmp __asm__("g_71019D041C"), gMessageIcmp __asm__("g_71019D0420");
extern u64a4 g_71019D0424;
extern TypeHashAndId g_71019D042C, g_71019D0440, g_71019D0454;
extern Guid g_71019D0468;
extern u32 g_71019D0478;

void Init_011F1CA0() {  // 0x71011F1CA0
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
    g_71019D0424 = 0xFFFFFFFFFFFFFFFF;
    g_71019D042C.SetIdFirst(0xF1735348);
    g_71019D0440.SetIdFirst(0x8E3F9FA5);
    g_71019D0454.SetIdFirst(0x12D934F4);
    g_71019D0468 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019D0478 = 0;
}
