// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A1177C");
extern u32 gLinkNone __asm__("g_7101A0FAE0"), gLinkThka __asm__("g_7101A0FAE4"), gLinkComp __asm__("g_7101A0FAE8"),
    gLinkTemp __asm__("g_7101A0FAEC");
extern u32 gStateNone __asm__("g_7101A0FAF0"), gStateActv __asm__("g_7101A0FAF4"), gStateIctv __asm__("g_7101A0FAF8");
extern u32 gMessageNone __asm__("g_7101A0FAFC"), gMessageActv __asm__("g_7101A0FB00"),
    gMessageIctv __asm__("g_7101A0FB04"), gMessageXdel __asm__("g_7101A0FB08"), gMessageLact __asm__("g_7101A0FB0C"),
    gMessageTact __asm__("g_7101A0FB10"), gMessageAcmp __asm__("g_7101A0FB14"), gMessageIcmp __asm__("g_7101A0FB18");
extern TypeHashAndId g_7101A0FB1C, g_7101A0FB30, g_7101A0FB44, g_7101A11784;
extern Guid g_7101A11798;
extern u32 g_7101A0FB58, g_7101A117A8, g_7101A117AC, g_7101A117B0, g_7101A117B4, g_7101A117B8, g_7101A117BC,
    g_7101A117C0, g_7101A117C8, g_7101A117CC, g_7101A117D4, g_7101A117DC, g_7101A117E0;
extern f32 g_7101A117C4, g_7101A117D0, g_7101A117D8;

void Init_012482B0() {  // 0x71012482B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A0FB1C.Set(0xF1735348);
    g_7101A0FB30.Set(0x8E3F9FA5);
    g_7101A0FB44.Set(0x12D934F4);
    g_7101A0FB58 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A11784.Set(0x69D08E75);
    g_7101A11798 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A117A8 = 0xF9374293;
    g_7101A117AC = 0xF371F7B2;
    g_7101A117B0 = 0x9CC2FF7A;
    g_7101A117B4 = 0xE88A817F;
    g_7101A117B8 = 0x895C47A2;
    g_7101A117BC = 0x885CA749;
    g_7101A117C0 = 0xA4F2A837;
    g_7101A117C4 = HashAsFloat(0x46AFE768);
    g_7101A117C8 = 0xA49DE97B;
    g_7101A117CC = 0xE9A04AE5;
    g_7101A117D0 = HashAsFloat(0x3A5CDC5F);
    g_7101A117D4 = 0xF2363483;
    g_7101A117D8 = HashAsFloat(0xBD016D11);
    g_7101A117DC = 0x0957993F;
    g_7101A117E0 = 0x0CF2408C;
}
