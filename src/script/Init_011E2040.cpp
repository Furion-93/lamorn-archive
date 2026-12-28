// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019CAB50");
extern u32 gLinkNone __asm__("g_71019CAB14"), gLinkThka __asm__("g_71019CAB18"), gLinkComp __asm__("g_71019CAB1C"),
    gLinkTemp __asm__("g_71019CAB20");
extern u32 gStateNone __asm__("g_71019CAB24"), gStateActv __asm__("g_71019CAB28"), gStateIctv __asm__("g_71019CAB2C");
extern u32 gMessageNone __asm__("g_71019CAB30"), gMessageActv __asm__("g_71019CAB34"),
    gMessageIctv __asm__("g_71019CAB38"), gMessageXdel __asm__("g_71019CAB3C"), gMessageLact __asm__("g_71019CAB40"),
    gMessageTact __asm__("g_71019CAB44"), gMessageAcmp __asm__("g_71019CAB48"), gMessageIcmp __asm__("g_71019CAB4C");
extern TypeHashAndId g_71019CAB58, g_71019CAB6C, g_71019CAB80;
extern u64a4 g_71019CAB94;
extern Guid g_71019CABA0;
extern f32 g_71019CAB0C, g_71019CAB10;
extern u32 g_71019CABB0;

void Init_011E2040() {  // 0x71011E2040
    g_71019CAB0C = 0.17453292f;  // 10 degrees
    g_71019CAB10 = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019CAB58.Set(0xF1735348);
    g_71019CAB6C.Set(0x8E3F9FA5);
    g_71019CAB80.Set(0x12D934F4);
    g_71019CAB94 = 0xFFFFFFFFFFFFFFFF;
    g_71019CABA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019CABB0 = 0;
}
