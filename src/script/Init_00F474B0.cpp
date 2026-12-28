// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018D1F44");
extern u32 gLinkNone __asm__("g_71018D1F08"), gLinkThka __asm__("g_71018D1F0C"), gLinkComp __asm__("g_71018D1F10"),
    gLinkTemp __asm__("g_71018D1F14");
extern u32 gStateNone __asm__("g_71018D1F18"), gStateActv __asm__("g_71018D1F1C"), gStateIctv __asm__("g_71018D1F20");
extern u32 gMessageNone __asm__("g_71018D1F24"), gMessageActv __asm__("g_71018D1F28"),
    gMessageIctv __asm__("g_71018D1F2C"), gMessageXdel __asm__("g_71018D1F30"), gMessageLact __asm__("g_71018D1F34"),
    gMessageTact __asm__("g_71018D1F38"), gMessageAcmp __asm__("g_71018D1F3C"), gMessageIcmp __asm__("g_71018D1F40");
extern Guid g_71018D1F50;
extern TypeHashAndId g_71018D1F68, g_71018D1F7C, g_71018D1F90;
extern u64a4 g_71018D1FA4;
extern f32 g_71018D1F60, g_71018D1F64;
extern u32 g_71018D1FAC, g_71018D3BD0, g_71018D3BD4, g_71018D3BD8, g_71018D3BDC, g_71018D3BE0, g_71018D3BE4,
    g_71018D3BE8, g_71018D3BEC, g_71018D3BF0, g_71018D3BF4;

void Init_00F474B0() {  // 0x7100F474B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018D1F50 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018D1F60 = 0.17453292f;  // 10 degrees
    g_71018D1F64 = 0.0872664601f;  // 5 degrees
    g_71018D1F68.Set(0xF1735348);
    g_71018D1F7C.Set(0x8E3F9FA5);
    g_71018D1F90.Set(0x12D934F4);
    g_71018D1FA4 = 0xFFFFFFFFFFFFFFFF;
    g_71018D1FAC = 0;
    g_71018D3BD0 = 0x9B320BB0;
    g_71018D3BD4 = 0x20C53524;
    g_71018D3BD8 = 0xD0A8C6EA;
    g_71018D3BDC = 0xA0F366A1;
    g_71018D3BE0 = 0x31191E7E;
    g_71018D3BE4 = 0x2543AC53;
    g_71018D3BE8 = 0x66045904;
    g_71018D3BEC = 0x6ABCB0D6;
    g_71018D3BF0 = 0x327A40D4;
    g_71018D3BF4 = 0x1A0F9392;
}
