// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019970CC");
extern u32 gLinkNone __asm__("g_7101997090"), gLinkThka __asm__("g_7101997094"), gLinkComp __asm__("g_7101997098"),
    gLinkTemp __asm__("g_710199709C");
extern u32 gStateNone __asm__("g_71019970A0"), gStateActv __asm__("g_71019970A4"), gStateIctv __asm__("g_71019970A8");
extern u32 gMessageNone __asm__("g_71019970AC"), gMessageActv __asm__("g_71019970B0"),
    gMessageIctv __asm__("g_71019970B4"), gMessageXdel __asm__("g_71019970B8"), gMessageLact __asm__("g_71019970BC"),
    gMessageTact __asm__("g_71019970C0"), gMessageAcmp __asm__("g_71019970C4"), gMessageIcmp __asm__("g_71019970C8");
extern u64a4 g_71019970D4;
extern TypeHashAndId g_71019970DC, g_71019970F0, g_7101997104;
extern Guid g_7101997118;
extern u32 g_7101997128;

void Init_0112D500() {  // 0x710112D500
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019970D4 = 0xFFFFFFFFFFFFFFFF;
    g_71019970DC.SetIdFirst(0xF1735348);
    g_71019970F0.SetIdFirst(0x8E3F9FA5);
    g_7101997104.SetIdFirst(0x12D934F4);
    g_7101997118 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101997128 = 0;
}
