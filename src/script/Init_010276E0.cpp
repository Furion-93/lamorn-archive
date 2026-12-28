// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101963E0C");
extern u32 gLinkNone __asm__("g_7101963D94"), gLinkThka __asm__("g_7101963D98"), gLinkComp __asm__("g_7101963D9C"),
    gLinkTemp __asm__("g_7101963DA0");
extern u32 gStateNone __asm__("g_7101963DA4"), gStateActv __asm__("g_7101963DA8"), gStateIctv __asm__("g_7101963DAC");
extern u32 gMessageNone __asm__("g_7101963DB0"), gMessageActv __asm__("g_7101963DB4"),
    gMessageIctv __asm__("g_7101963DB8"), gMessageXdel __asm__("g_7101963DBC"), gMessageLact __asm__("g_7101963DC0"),
    gMessageTact __asm__("g_7101963DC4"), gMessageAcmp __asm__("g_7101963DC8"), gMessageIcmp __asm__("g_7101963DCC");
extern TypeHashAndId g_7101963DD0, g_7101963DE4, g_7101963DF8;
extern u64a4 g_7101963E14;
extern Guid g_7101963E20;
extern u32 g_7101963E30, g_7101965A54, g_7101965A58, g_7101965A5C;

void Init_010276E0() {  // 0x71010276E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101963DD0.Set(0xF1735348);
    g_7101963DE4.Set(0x8E3F9FA5);
    g_7101963DF8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101963E14 = 0xFFFFFFFFFFFFFFFF;
    g_7101963E20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101963E30 = 0;
    g_7101965A54 = 0x6CABABB4;
    g_7101965A58 = 0x278BE017;
    g_7101965A5C = 0xEF524FEE;
}
