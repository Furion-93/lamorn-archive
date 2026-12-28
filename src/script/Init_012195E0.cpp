// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019ED570");
extern u32 gLinkNone __asm__("g_71019ED4F8"), gLinkThka __asm__("g_71019ED4FC"), gLinkComp __asm__("g_71019ED500"),
    gLinkTemp __asm__("g_71019ED504");
extern u32 gStateNone __asm__("g_71019ED508"), gStateActv __asm__("g_71019ED50C"), gStateIctv __asm__("g_71019ED510");
extern u32 gMessageNone __asm__("g_71019ED514"), gMessageActv __asm__("g_71019ED518"),
    gMessageIctv __asm__("g_71019ED51C"), gMessageXdel __asm__("g_71019ED520"), gMessageLact __asm__("g_71019ED524"),
    gMessageTact __asm__("g_71019ED528"), gMessageAcmp __asm__("g_71019ED52C"), gMessageIcmp __asm__("g_71019ED530");
extern TypeHashAndId g_71019ED534, g_71019ED548, g_71019ED55C, g_71019EF19C;
extern Guid g_71019EF1B0;
extern u32 g_71019ED578, g_71019EF1C4, g_71019EF1C8, g_71019EF1CC, g_71019EF1D0;
extern f32 g_71019EF1C0;

void Init_012195E0() {  // 0x71012195E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019ED534.Set(0xF1735348);
    g_71019ED548.Set(0x8E3F9FA5);
    g_71019ED55C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019ED578 = 0;
    g_71019EF19C.Set(0x69D08E75);
    g_71019EF1B0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019EF1C0 = HashAsFloat(0x352DA7AE);
    g_71019EF1C4 = 0x09922E3B;
    g_71019EF1C8 = 0x78B6B26B;
    g_71019EF1CC = 0x29C0416B;
    g_71019EF1D0 = 0x1038F88E;
}
