// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018B31BC");
extern u32 gLinkNone __asm__("g_71018B3180"), gLinkThka __asm__("g_71018B3184"), gLinkComp __asm__("g_71018B3188"),
    gLinkTemp __asm__("g_71018B318C");
extern u32 gStateNone __asm__("g_71018B3190"), gStateActv __asm__("g_71018B3194"), gStateIctv __asm__("g_71018B3198");
extern u32 gMessageNone __asm__("g_71018B319C"), gMessageActv __asm__("g_71018B31A0"),
    gMessageIctv __asm__("g_71018B31A4"), gMessageXdel __asm__("g_71018B31A8"), gMessageLact __asm__("g_71018B31AC"),
    gMessageTact __asm__("g_71018B31B0"), gMessageAcmp __asm__("g_71018B31B4"), gMessageIcmp __asm__("g_71018B31B8");
extern TypeHashAndId g_71018B31C4, g_71018B31D8, g_71018B31EC, g_71018B3208;
extern u64a4 g_71018B4E40;
extern Guid g_71018B4E48;
extern f32 g_71018B3200, g_71018B3204;
extern u32 g_71018B321C, g_71018B4E58, g_71018B4E5C;

void Init_00F1A2D0() {  // 0x7100F1A2D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018B31C4.Set(0xF1735348);
    g_71018B31D8.Set(0x8E3F9FA5);
    g_71018B31EC.Set(0x12D934F4);
    g_71018B3200 = 0.17453292f;  // 10 degrees
    g_71018B3204 = 0.0872664601f;  // 5 degrees
    g_71018B3208.Set(0x69D08E75);
    g_71018B321C = 0;
    g_71018B4E40 = 0xFFFFFFFFFFFFFFFF;
    g_71018B4E48 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018B4E58 = 0xE703B5EC;
    g_71018B4E5C = 0xDBE433F7;
}
