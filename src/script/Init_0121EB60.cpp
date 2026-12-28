// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019F101C");
extern u32 gLinkNone __asm__("g_71019F0FE0"), gLinkThka __asm__("g_71019F0FE4"), gLinkComp __asm__("g_71019F0FE8"),
    gLinkTemp __asm__("g_71019F0FEC");
extern u32 gStateNone __asm__("g_71019F0FF0"), gStateActv __asm__("g_71019F0FF4"), gStateIctv __asm__("g_71019F0FF8");
extern u32 gMessageNone __asm__("g_71019F0FFC"), gMessageActv __asm__("g_71019F1000"),
    gMessageIctv __asm__("g_71019F1004"), gMessageXdel __asm__("g_71019F1008"), gMessageLact __asm__("g_71019F100C"),
    gMessageTact __asm__("g_71019F1010"), gMessageAcmp __asm__("g_71019F1014"), gMessageIcmp __asm__("g_71019F1018");
extern TypeHashAndId g_71019F1024, g_71019F1038, g_71019F104C, g_71019F1060;
extern u64a4 g_71019F1074;
extern Guid g_71019F1080;
extern u32 g_71019F1090, g_71019F2CB4, g_71019F2CB8;

void Init_0121EB60() {  // 0x710121EB60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019F1024.Set(0xF1735348);
    g_71019F1038.Set(0x8E3F9FA5);
    g_71019F104C.Set(0x12D934F4);
    g_71019F1060.Set(0x69D08E75);
    g_71019F1074 = 0xFFFFFFFFFFFFFFFF;
    g_71019F1080 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019F1090 = 0;
    g_71019F2CB4 = 0x652B4480;
    g_71019F2CB8 = 0x3346C13D;
}
