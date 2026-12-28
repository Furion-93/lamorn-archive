// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A62110");
extern u32 gLinkNone __asm__("g_7101A620D4"), gLinkThka __asm__("g_7101A620D8"), gLinkComp __asm__("g_7101A620DC"),
    gLinkTemp __asm__("g_7101A620E0");
extern u32 gStateNone __asm__("g_7101A620E4"), gStateActv __asm__("g_7101A620E8"), gStateIctv __asm__("g_7101A620EC");
extern u32 gMessageNone __asm__("g_7101A620F0"), gMessageActv __asm__("g_7101A620F4"),
    gMessageIctv __asm__("g_7101A620F8"), gMessageXdel __asm__("g_7101A620FC"), gMessageLact __asm__("g_7101A62100"),
    gMessageTact __asm__("g_7101A62104"), gMessageAcmp __asm__("g_7101A62108"), gMessageIcmp __asm__("g_7101A6210C");
extern Guid g_7101A62118;
extern TypeHashAndId g_7101A63D4C, g_7101A63D60, g_7101A63D74, g_7101A63D88;
extern u32 g_7101A62128, g_7101A63DA0, g_7101A63DA4, g_7101A63DA8, g_7101A63DAC, g_7101A63DB0;
extern f32 g_7101A63D9C;

void Init_012A1600() {  // 0x71012A1600
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A62118 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A62128 = 0;
    g_7101A63D4C.Set(0xF1735348);
    g_7101A63D60.Set(0x8E3F9FA5);
    g_7101A63D74.Set(0x12D934F4);
    g_7101A63D88.Set(0x69D08E75);
    g_7101A63D9C = HashAsFloat(0x4411A1A0);
    g_7101A63DA0 = 0x6689A3A3;
    g_7101A63DA4 = 0x79A29EB5;
    g_7101A63DA8 = 0x73985690;
    g_7101A63DAC = 0x6A62889E;
    g_7101A63DB0 = 0x87CDDB3A;
}
