// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710194C0E0");
extern u32 gLinkNone __asm__("g_710194C0A4"), gLinkThka __asm__("g_710194C0A8"), gLinkComp __asm__("g_710194C0AC"),
    gLinkTemp __asm__("g_710194C0B0");
extern u32 gStateNone __asm__("g_710194C0B4"), gStateActv __asm__("g_710194C0B8"), gStateIctv __asm__("g_710194C0BC");
extern u32 gMessageNone __asm__("g_710194C0C0"), gMessageActv __asm__("g_710194C0C4"),
    gMessageIctv __asm__("g_710194C0C8"), gMessageXdel __asm__("g_710194C0CC"), gMessageLact __asm__("g_710194C0D0"),
    gMessageTact __asm__("g_710194C0D4"), gMessageAcmp __asm__("g_710194C0D8"), gMessageIcmp __asm__("g_710194C0DC");
extern TypeHashAndId g_710194C0E8, g_710194C0FC, g_710194C110, g_710194C124;
extern u64a4 g_710194C138;
extern Guid g_710194C140;
extern u32 g_710194C150, g_710194DD74, g_710194DD78, g_710194DD7C, g_710194DD80, g_710194DD84, g_710194DD88,
    g_710194DD8C, g_710194DD90, g_710194DD98, g_710194DD9C;
extern f32 g_710194DD94;

void Init_00FEFCF0() {  // 0x7100FEFCF0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194C0E8.Set(0x69D08E75);
    g_710194C0FC.Set(0xF1735348);
    g_710194C110.Set(0x8E3F9FA5);
    g_710194C124.Set(0x12D934F4);
    g_710194C138 = 0xFFFFFFFFFFFFFFFF;
    g_710194C140 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710194C150 = 0;
    g_710194DD74 = 0xCF9D89BB;
    g_710194DD78 = 0x12346577;
    g_710194DD7C = 0x6AF09AE7;
    g_710194DD80 = 0xF7A1C7B1;
    g_710194DD84 = 0xE0F2477E;
    g_710194DD88 = 0x7EE087A2;
    g_710194DD8C = 0x68ABFDCB;
    g_710194DD90 = 0xD02106DF;
    g_710194DD94 = HashAsFloat(0x47FAEC54);
    g_710194DD98 = 0xAC2F9559;
    g_710194DD9C = 0x5106A627;
}
