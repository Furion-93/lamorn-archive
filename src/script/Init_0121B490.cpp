// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019EF2EC");
extern u32 gLinkNone __asm__("g_71019EF2A8"), gLinkThka __asm__("g_71019EF2AC"), gLinkComp __asm__("g_71019EF2B0"),
    gLinkTemp __asm__("g_71019EF2B4");
extern u32 gStateNone __asm__("g_71019EF2B8"), gStateActv __asm__("g_71019EF2BC"), gStateIctv __asm__("g_71019EF2C0");
extern u32 gMessageNone __asm__("g_71019EF2C4"), gMessageActv __asm__("g_71019EF2C8"),
    gMessageIctv __asm__("g_71019EF2CC"), gMessageXdel __asm__("g_71019EF2D0"), gMessageLact __asm__("g_71019EF2D4"),
    gMessageTact __asm__("g_71019EF2D8"), gMessageAcmp __asm__("g_71019EF2DC"), gMessageIcmp __asm__("g_71019EF2E0");
extern TypeHashAndId g_71019EF2F4, g_71019EF308, g_71019EF31C, g_71019F0F54;
extern Guid g_71019F0F68;
extern f32 g_71019EF2E4, g_71019EF2E8, g_71019F0F8C, g_71019F0F90, g_71019F0F94, g_71019F0FA8;
extern u32 g_71019EF330, g_71019F0F78, g_71019F0F7C, g_71019F0F80, g_71019F0F84, g_71019F0F88, g_71019F0F98,
    g_71019F0F9C, g_71019F0FA0, g_71019F0FA4, g_71019F0FAC, g_71019F0FB0, g_71019F0FB4, g_71019F0FB8, g_71019F0FBC,
    g_71019F0FC0;

void Init_0121B490() {  // 0x710121B490
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019EF2E4 = 0.17453292f;  // 10 degrees
    g_71019EF2E8 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019EF2F4.Set(0xF1735348);
    g_71019EF308.Set(0x8E3F9FA5);
    g_71019EF31C.Set(0x12D934F4);
    g_71019EF330 = 0;
    g_71019F0F54.Set(0x69D08E75);
    g_71019F0F68 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019F0F78 = 0xE4135E99;
    g_71019F0F7C = 0x95BE7597;
    g_71019F0F80 = 0xDF8B4910;
    g_71019F0F84 = 0x7048D4FB;
    g_71019F0F88 = 0x5B08A871;
    g_71019F0F8C = HashAsFloat(0x46F5177E);
    g_71019F0F90 = HashAsFloat(0xCBFBAF55);
    g_71019F0F94 = HashAsFloat(0xB91CAB6C);
    g_71019F0F98 = 0x2BF84B5A;
    g_71019F0F9C = 0x8EE4FBB2;
    g_71019F0FA0 = 0xE4CE803E;
    g_71019F0FA4 = 0xA76275CF;
    g_71019F0FA8 = HashAsFloat(0x3A9D04D0);
    g_71019F0FAC = 0xA740D376;
    g_71019F0FB0 = 0x688325D3;
    g_71019F0FB4 = 0xF3B17ED4;
    g_71019F0FB8 = 0x854DEB3B;
    g_71019F0FBC = 0x7E9A88D1;
    g_71019F0FC0 = 0x9E9398B6;
}
