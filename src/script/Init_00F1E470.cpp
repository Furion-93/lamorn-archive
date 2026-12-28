// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018B881C");
extern u32 gLinkNone __asm__("g_71018B87E0"), gLinkThka __asm__("g_71018B87E4"), gLinkComp __asm__("g_71018B87E8"),
    gLinkTemp __asm__("g_71018B87EC");
extern u32 gStateNone __asm__("g_71018B87F0"), gStateActv __asm__("g_71018B87F4"), gStateIctv __asm__("g_71018B87F8");
extern u32 gMessageNone __asm__("g_71018B87FC"), gMessageActv __asm__("g_71018B8800"),
    gMessageIctv __asm__("g_71018B8804"), gMessageXdel __asm__("g_71018B8808"), gMessageLact __asm__("g_71018B880C"),
    gMessageTact __asm__("g_71018B8810"), gMessageAcmp __asm__("g_71018B8814"), gMessageIcmp __asm__("g_71018B8818");
extern u64a4 g_71018B8824;
extern TypeHashAndId g_71018B882C, g_71018B8840, g_71018B8854;
extern Guid g_71018B8868;
extern u32 g_71018B8878;

void Init_00F1E470() {  // 0x7100F1E470
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018B8824 = 0xFFFFFFFFFFFFFFFF;
    g_71018B882C.SetIdFirst(0xF1735348);
    g_71018B8840.SetIdFirst(0x8E3F9FA5);
    g_71018B8854.SetIdFirst(0x12D934F4);
    g_71018B8868 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018B8878 = 0;
}
