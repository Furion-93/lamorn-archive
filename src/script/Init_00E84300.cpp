// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710187721C");
extern u32 gLinkNone __asm__("g_71018771E0"), gLinkThka __asm__("g_71018771E4"), gLinkComp __asm__("g_71018771E8"),
    gLinkTemp __asm__("g_71018771EC");
extern u32 gStateNone __asm__("g_71018771F0"), gStateActv __asm__("g_71018771F4"), gStateIctv __asm__("g_71018771F8");
extern u32 gMessageNone __asm__("g_71018771FC"), gMessageActv __asm__("g_7101877200"),
    gMessageIctv __asm__("g_7101877204"), gMessageXdel __asm__("g_7101877208"), gMessageLact __asm__("g_710187720C"),
    gMessageTact __asm__("g_7101877210"), gMessageAcmp __asm__("g_7101877214"), gMessageIcmp __asm__("g_7101877218");
extern TypeHashAndId g_710187722C, g_7101877240, g_7101877254;
extern u64a4 g_7101877268;
extern Guid g_7101877270;
extern f32 g_7101877224, g_7101877228;
extern u32 g_7101877280;

void Init_00E84300() {  // 0x7100E84300
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101877224 = 0.17453292f;  // 10 degrees
    g_7101877228 = 0.0872664601f;  // 5 degrees
    g_710187722C.Set(0xF1735348);
    g_7101877240.Set(0x8E3F9FA5);
    g_7101877254.Set(0x12D934F4);
    g_7101877268 = 0xFFFFFFFFFFFFFFFF;
    g_7101877270 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101877280 = 0;
}
