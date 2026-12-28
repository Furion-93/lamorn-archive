// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A677E0");
extern u32 gLinkNone __asm__("g_7101A677A4"), gLinkThka __asm__("g_7101A677A8"), gLinkComp __asm__("g_7101A677AC"),
    gLinkTemp __asm__("g_7101A677B0");
extern u32 gStateNone __asm__("g_7101A677B4"), gStateActv __asm__("g_7101A677B8"), gStateIctv __asm__("g_7101A677BC");
extern u32 gMessageNone __asm__("g_7101A677C0"), gMessageActv __asm__("g_7101A677C4"),
    gMessageIctv __asm__("g_7101A677C8"), gMessageXdel __asm__("g_7101A677CC"), gMessageLact __asm__("g_7101A677D0"),
    gMessageTact __asm__("g_7101A677D4"), gMessageAcmp __asm__("g_7101A677D8"), gMessageIcmp __asm__("g_7101A677DC");
extern TypeHashAndId g_7101A677E8, g_7101A67804, g_7101A67818, g_7101A6782C;
extern u64a4 g_7101A677FC;
extern Guid g_7101A67840;
extern u32 g_7101A67850;

void Init_012A68C0() {  // 0x71012A68C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A677E8.Set(0x69D08E75);
    g_7101A677FC = 0xFFFFFFFFFFFFFFFF;
    g_7101A67804.Set(0xF1735348);
    g_7101A67818.Set(0x8E3F9FA5);
    g_7101A6782C.Set(0x12D934F4);
    g_7101A67840 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A67850 = 0;
}
