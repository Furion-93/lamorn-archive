// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018E76AC");
extern u32 gLinkNone __asm__("g_71018E7670"), gLinkThka __asm__("g_71018E7674"), gLinkComp __asm__("g_71018E7678"),
    gLinkTemp __asm__("g_71018E767C");
extern u32 gStateNone __asm__("g_71018E7680"), gStateActv __asm__("g_71018E7684"), gStateIctv __asm__("g_71018E7688");
extern u32 gMessageNone __asm__("g_71018E768C"), gMessageActv __asm__("g_71018E7690"),
    gMessageIctv __asm__("g_71018E7694"), gMessageXdel __asm__("g_71018E7698"), gMessageLact __asm__("g_71018E769C"),
    gMessageTact __asm__("g_71018E76A0"), gMessageAcmp __asm__("g_71018E76A4"), gMessageIcmp __asm__("g_71018E76A8");
extern u64a4 g_71018E76B4;
extern TypeHashAndId g_71018E76BC, g_71018E76D0, g_71018E76E4;
extern Guid g_71018E76F8;
extern u32 g_71018E7708, g_71018E9330;
extern f32 g_71018E932C;

void Init_00F57030() {  // 0x7100F57030
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018E76B4 = 0xFFFFFFFFFFFFFFFF;
    g_71018E76BC.SetIdFirst(0xF1735348);
    g_71018E76D0.SetIdFirst(0x8E3F9FA5);
    g_71018E76E4.SetIdFirst(0x12D934F4);
    g_71018E76F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018E7708 = 0;
    g_71018E932C = HashAsFloat(0x49C392DF);
    g_71018E9330 = 0x9B019198;
}
