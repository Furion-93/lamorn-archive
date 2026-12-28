// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A88998");
extern u32 gLinkNone __asm__("g_7101A88920"), gLinkThka __asm__("g_7101A88924"), gLinkComp __asm__("g_7101A88928"),
    gLinkTemp __asm__("g_7101A8892C");
extern u32 gStateNone __asm__("g_7101A88930"), gStateActv __asm__("g_7101A88934"), gStateIctv __asm__("g_7101A88938");
extern u32 gMessageNone __asm__("g_7101A8893C"), gMessageActv __asm__("g_7101A88940"),
    gMessageIctv __asm__("g_7101A88944"), gMessageXdel __asm__("g_7101A88948"), gMessageLact __asm__("g_7101A8894C"),
    gMessageTact __asm__("g_7101A88950"), gMessageAcmp __asm__("g_7101A88954"), gMessageIcmp __asm__("g_7101A88958");
extern TypeHashAndId g_7101A8895C, g_7101A88970, g_7101A88984, g_7101A889A0;
extern u64a4 g_7101A889B4;
extern Guid g_7101A889C0;
extern u32 g_7101A889D0, g_7101A8A5F4;

void Init_012EB370() {  // 0x71012EB370
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8895C.Set(0xF1735348);
    g_7101A88970.Set(0x8E3F9FA5);
    g_7101A88984.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A889A0.Set(0x69D08E75);
    g_7101A889B4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A889C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A889D0 = 0;
    g_7101A8A5F4 = 0x72E1F649;
}
