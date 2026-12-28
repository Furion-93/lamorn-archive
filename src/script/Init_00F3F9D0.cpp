// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018CAC70");
extern u32 gLinkNone __asm__("g_71018CAC78"), gLinkThka __asm__("g_71018CAC7C"), gLinkComp __asm__("g_71018CAC80"),
    gLinkTemp __asm__("g_71018CAC84");
extern u32 gStateNone __asm__("g_71018CAC88"), gStateActv __asm__("g_71018CAC8C"), gStateIctv __asm__("g_71018CAC90");
extern u32 gMessageNone __asm__("g_71018CAC94"), gMessageActv __asm__("g_71018CAC98"),
    gMessageIctv __asm__("g_71018CAC9C"), gMessageXdel __asm__("g_71018CACA0"), gMessageLact __asm__("g_71018CACA4"),
    gMessageTact __asm__("g_71018CACA8"), gMessageAcmp __asm__("g_71018CACAC"), gMessageIcmp __asm__("g_71018CACB0");
extern TypeHashAndId g_71018CACB4, g_71018CACC8, g_71018CACDC;
extern u64a4 g_71018CACF0;
extern Guid g_71018CACF8;
extern u32 g_71018CAD08;

void Init_00F3F9D0() {  // 0x7100F3F9D0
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
    g_71018CACB4.Set(0xF1735348);
    g_71018CACC8.Set(0x8E3F9FA5);
    g_71018CACDC.Set(0x12D934F4);
    g_71018CACF0 = 0xFFFFFFFFFFFFFFFF;
    g_71018CACF8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018CAD08 = 0;
}
