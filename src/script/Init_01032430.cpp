// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019698FC");
extern u32 gLinkNone __asm__("g_71019698C0"), gLinkThka __asm__("g_71019698C4"), gLinkComp __asm__("g_71019698C8"),
    gLinkTemp __asm__("g_71019698CC");
extern u32 gStateNone __asm__("g_71019698D0"), gStateActv __asm__("g_71019698D4"), gStateIctv __asm__("g_71019698D8");
extern u32 gMessageNone __asm__("g_71019698DC"), gMessageActv __asm__("g_71019698E0"),
    gMessageIctv __asm__("g_71019698E4"), gMessageXdel __asm__("g_71019698E8"), gMessageLact __asm__("g_71019698EC"),
    gMessageTact __asm__("g_71019698F0"), gMessageAcmp __asm__("g_71019698F4"), gMessageIcmp __asm__("g_71019698F8");
extern u64a4 g_7101969904;
extern TypeHashAndId g_710196990C, g_7101969920, g_7101969934;
extern Guid g_7101969948;
extern u32 g_7101969958;

void Init_01032430() {  // 0x7101032430
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101969904 = 0xFFFFFFFFFFFFFFFF;
    g_710196990C.SetIdFirst(0xF1735348);
    g_7101969920.SetIdFirst(0x8E3F9FA5);
    g_7101969934.SetIdFirst(0x12D934F4);
    g_7101969948 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101969958 = 0;
}
