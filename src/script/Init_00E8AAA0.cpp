// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101878EA4");
extern u32 gLinkNone __asm__("g_7101878EAC"), gLinkThka __asm__("g_7101878EB0"), gLinkComp __asm__("g_7101878EB4"),
    gLinkTemp __asm__("g_7101878EB8");
extern u32 gStateNone __asm__("g_7101878EBC"), gStateActv __asm__("g_7101878EC0"), gStateIctv __asm__("g_7101878EC4");
extern u32 gMessageNone __asm__("g_7101878EC8"), gMessageActv __asm__("g_7101878ECC"),
    gMessageIctv __asm__("g_7101878ED0"), gMessageXdel __asm__("g_7101878ED4"), gMessageLact __asm__("g_7101878ED8"),
    gMessageTact __asm__("g_7101878EDC"), gMessageAcmp __asm__("g_7101878EE0"), gMessageIcmp __asm__("g_7101878EE4");
extern u64a4 g_7101878EE8, g_7101878EF0;
extern TypeHashAndId g_7101878EF8, g_7101878F0C, g_7101878F20;
extern Guid g_7101878F38;
extern u32 g_7101878F48;

void Init_00E8AAA0() {  // 0x7100E8AAA0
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
    g_7101878EE8 = 0xFFFFFFFFFFFFFFFF;
    g_7101878EF0 = 0xFFFFFFFFFFFFFFFF;
    g_7101878EF8.Set(0xF1735348);
    g_7101878F0C.Set(0x8E3F9FA5);
    g_7101878F20.Set(0x12D934F4);
    g_7101878F38 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101878F48 = 0;
}
