// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018F29D8");
extern u32 gLinkNone __asm__("g_71018F2958"), gLinkThka __asm__("g_71018F295C"), gLinkComp __asm__("g_71018F2960"),
    gLinkTemp __asm__("g_71018F2964");
extern u32 gStateNone __asm__("g_71018F2968"), gStateActv __asm__("g_71018F296C"), gStateIctv __asm__("g_71018F2970");
extern u32 gMessageNone __asm__("g_71018F2974"), gMessageActv __asm__("g_71018F2978"),
    gMessageIctv __asm__("g_71018F297C"), gMessageXdel __asm__("g_71018F2980"), gMessageLact __asm__("g_71018F2984"),
    gMessageTact __asm__("g_71018F2988"), gMessageAcmp __asm__("g_71018F298C"), gMessageIcmp __asm__("g_71018F2990");
extern TypeHashAndId g_71018F299C, g_71018F29B0, g_71018F29C4, g_71018F29E0;
extern u64a4 g_71018F29F4;
extern Guid g_71018F2A00;
extern f32 g_71018F2994, g_71018F2998, g_71018F4634, g_71018F463C, g_71018F4644;
extern u32 g_71018F2A10, g_71018F4638, g_71018F4640, g_71018F4648;

void Init_00F68670() {  // 0x7100F68670
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018F2994 = 0.17453292f;  // 10 degrees
    g_71018F2998 = 0.0872664601f;  // 5 degrees
    g_71018F299C.Set(0xF1735348);
    g_71018F29B0.Set(0x8E3F9FA5);
    g_71018F29C4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018F29E0.Set(0x69D08E75);
    g_71018F29F4 = 0xFFFFFFFFFFFFFFFF;
    g_71018F2A00 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018F2A10 = 0;
    g_71018F4634 = HashAsFloat(0x3F75BE0B);
    g_71018F4638 = 0x60580895;
    g_71018F463C = HashAsFloat(0xB8E8ADDC);
    g_71018F4640 = 0x95692F5F;
    g_71018F4644 = HashAsFloat(0xBECD0C9F);
    g_71018F4648 = 0x22ADA8B9;
}
