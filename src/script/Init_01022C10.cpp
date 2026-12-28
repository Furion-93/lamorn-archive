// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101960410");
extern u32 gLinkNone __asm__("g_71019603D4"), gLinkThka __asm__("g_71019603D8"), gLinkComp __asm__("g_71019603DC"),
    gLinkTemp __asm__("g_71019603E0");
extern u32 gStateNone __asm__("g_71019603E4"), gStateActv __asm__("g_71019603E8"), gStateIctv __asm__("g_71019603EC");
extern u32 gMessageNone __asm__("g_71019603F0"), gMessageActv __asm__("g_71019603F4"),
    gMessageIctv __asm__("g_71019603F8"), gMessageXdel __asm__("g_71019603FC"), gMessageLact __asm__("g_7101960400"),
    gMessageTact __asm__("g_7101960404"), gMessageAcmp __asm__("g_7101960408"), gMessageIcmp __asm__("g_710196040C");
extern u64a4 g_7101960418;
extern TypeHashAndId g_7101960420, g_7101960434, g_7101960448;
extern Guid g_7101960460;
extern u32 g_7101960470, g_7101962094, g_7101962098, g_710196209C, g_71019620A0, g_71019620A8, g_71019620AC,
    g_71019620B0, g_71019620B8, g_71019620BC, g_71019620C0, g_71019620C8, g_71019620CC;
extern f32 g_71019620A4, g_71019620B4, g_71019620C4, g_71019620D0;

void Init_01022C10() {  // 0x7101022C10
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101960418 = 0xFFFFFFFFFFFFFFFF;
    g_7101960420.SetIdFirst(0xF1735348);
    g_7101960434.SetIdFirst(0x8E3F9FA5);
    g_7101960448.SetIdFirst(0x12D934F4);
    g_7101960460 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101960470 = 0;
    g_7101962094 = 0x07FE878D;
    g_7101962098 = 0x4EDC2823;
    g_710196209C = 0xE27331F2;
    g_71019620A0 = 0xF317A9AC;
    g_71019620A4 = HashAsFloat(0xCB8C8DE4);
    g_71019620A8 = 0xF61F1100;
    g_71019620AC = 0xF7777802;
    g_71019620B0 = 0xF5871C8B;
    g_71019620B4 = HashAsFloat(0x3509E6EC);
    g_71019620B8 = 0x2D25657E;
    g_71019620BC = 0xDCAE0925;
    g_71019620C0 = 0x2CE8D2D5;
    g_71019620C4 = HashAsFloat(0x44C4D0DF);
    g_71019620C8 = 0x8223FE3E;
    g_71019620CC = 0x5EC809CB;
    g_71019620D0 = HashAsFloat(0xC439C7D4);
}
