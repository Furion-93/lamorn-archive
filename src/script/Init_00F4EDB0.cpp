// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018DAEE0");
extern u32 gLinkNone __asm__("g_71018DAEA4"), gLinkThka __asm__("g_71018DAEA8"), gLinkComp __asm__("g_71018DAEAC"),
    gLinkTemp __asm__("g_71018DAEB0");
extern u32 gStateNone __asm__("g_71018DAEB4"), gStateActv __asm__("g_71018DAEB8"), gStateIctv __asm__("g_71018DAEBC");
extern u32 gMessageNone __asm__("g_71018DAEC0"), gMessageActv __asm__("g_71018DAEC4"),
    gMessageIctv __asm__("g_71018DAEC8"), gMessageXdel __asm__("g_71018DAECC"), gMessageLact __asm__("g_71018DAED0"),
    gMessageTact __asm__("g_71018DAED4"), gMessageAcmp __asm__("g_71018DAED8"), gMessageIcmp __asm__("g_71018DAEDC");
extern TypeHashAndId g_71018DAEE8, g_71018DAF04, g_71018DAF18, g_71018DAF2C;
extern u64a4 g_71018DAEFC;
extern Guid g_71018DAF40;
extern u32 g_71018DAF50, g_71018DCB74;

void Init_00F4EDB0() {  // 0x7100F4EDB0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018DAEE8.Set(0x69D08E75);
    g_71018DAEFC = 0xFFFFFFFFFFFFFFFF;
    g_71018DAF04.Set(0xF1735348);
    g_71018DAF18.Set(0x8E3F9FA5);
    g_71018DAF2C.Set(0x12D934F4);
    g_71018DAF40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018DAF50 = 0;
    g_71018DCB74 = 0xE07145E4;
}
