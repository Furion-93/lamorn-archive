// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018B14F4");
extern u32 gLinkNone __asm__("g_71018B14B8"), gLinkThka __asm__("g_71018B14BC"), gLinkComp __asm__("g_71018B14C0"),
    gLinkTemp __asm__("g_71018B14C4");
extern u32 gStateNone __asm__("g_71018B14C8"), gStateActv __asm__("g_71018B14CC"), gStateIctv __asm__("g_71018B14D0");
extern u32 gMessageNone __asm__("g_71018B14D4"), gMessageActv __asm__("g_71018B14D8"),
    gMessageIctv __asm__("g_71018B14DC"), gMessageXdel __asm__("g_71018B14E0"), gMessageLact __asm__("g_71018B14E4"),
    gMessageTact __asm__("g_71018B14E8"), gMessageAcmp __asm__("g_71018B14EC"), gMessageIcmp __asm__("g_71018B14F0");
extern u64a4 g_71018B14FC;
extern TypeHashAndId g_71018B1504, g_71018B1518, g_71018B152C;
extern Guid g_71018B1540;
extern u32 g_71018B1550, g_71018B3174, g_71018B3178, g_71018B317C;

void Init_00F19F40() {  // 0x7100F19F40
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018B14FC = 0xFFFFFFFFFFFFFFFF;
    g_71018B1504.SetIdFirst(0xF1735348);
    g_71018B1518.SetIdFirst(0x8E3F9FA5);
    g_71018B152C.SetIdFirst(0x12D934F4);
    g_71018B1540 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018B1550 = 0;
    g_71018B3174 = 0x0287CDAC;
    g_71018B3178 = 0x89CD523E;
    g_71018B317C = 0x00385677;
}
