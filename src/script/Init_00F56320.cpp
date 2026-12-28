// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018E59C0");
extern u32 gLinkNone __asm__("g_71018E5984"), gLinkThka __asm__("g_71018E5988"), gLinkComp __asm__("g_71018E598C"),
    gLinkTemp __asm__("g_71018E5990");
extern u32 gStateNone __asm__("g_71018E5994"), gStateActv __asm__("g_71018E5998"), gStateIctv __asm__("g_71018E599C");
extern u32 gMessageNone __asm__("g_71018E59A0"), gMessageActv __asm__("g_71018E59A4"),
    gMessageIctv __asm__("g_71018E59A8"), gMessageXdel __asm__("g_71018E59AC"), gMessageLact __asm__("g_71018E59B0"),
    gMessageTact __asm__("g_71018E59B4"), gMessageAcmp __asm__("g_71018E59B8"), gMessageIcmp __asm__("g_71018E59BC");
extern TypeHashAndId g_71018E59C8, g_71018E59DC, g_71018E59F0;
extern u64a4 g_71018E5A04;
extern Guid g_71018E5A10;
extern u32 g_71018E5A20, g_71018E7644, g_71018E7648, g_71018E764C, g_71018E7650;

void Init_00F56320() {  // 0x7100F56320
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018E59C8.Set(0xF1735348);
    g_71018E59DC.Set(0x8E3F9FA5);
    g_71018E59F0.Set(0x12D934F4);
    g_71018E5A04 = 0xFFFFFFFFFFFFFFFF;
    g_71018E5A10 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018E5A20 = 0;
    g_71018E7644 = 0xDBD44C30;
    g_71018E7648 = 0x5C01A444;
    g_71018E764C = 0x5E8DDC93;
    g_71018E7650 = 0x59415906;
}
