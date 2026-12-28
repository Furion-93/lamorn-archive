// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AC9BCC");
extern u32 gLinkNone __asm__("g_7101AC9B90"), gLinkThka __asm__("g_7101AC9B94"), gLinkComp __asm__("g_7101AC9B98"),
    gLinkTemp __asm__("g_7101AC9B9C");
extern u32 gStateNone __asm__("g_7101AC9BA0"), gStateActv __asm__("g_7101AC9BA4"), gStateIctv __asm__("g_7101AC9BA8");
extern u32 gMessageNone __asm__("g_7101AC9BAC"), gMessageActv __asm__("g_7101AC9BB0"),
    gMessageIctv __asm__("g_7101AC9BB4"), gMessageXdel __asm__("g_7101AC9BB8"), gMessageLact __asm__("g_7101AC9BBC"),
    gMessageTact __asm__("g_7101AC9BC0"), gMessageAcmp __asm__("g_7101AC9BC4"), gMessageIcmp __asm__("g_7101AC9BC8");
extern u64a4 g_7101AC9BD4;
extern TypeHashAndId g_7101AC9BDC, g_7101AC9BF0, g_7101AC9C04, g_7101ACB84C;
extern Guid g_7101AC9C18;
extern u32 g_7101AC9C28;

void Init_01377A00() {  // 0x7101377A00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9BD4 = 0xFFFFFFFFFFFFFFFF;
    g_7101AC9BDC.SetIdFirst(0xF1735348);
    g_7101AC9BF0.Set(0x8E3F9FA5);
    g_7101AC9C04.Set(0x12D934F4);
    g_7101AC9C18 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101AC9C28 = 0;
    g_7101ACB84C.Set(0x69D08E75);
}
