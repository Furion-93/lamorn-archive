// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019CE60C");
extern u32 gLinkNone __asm__("g_71019CE5D0"), gLinkThka __asm__("g_71019CE5D4"), gLinkComp __asm__("g_71019CE5D8"),
    gLinkTemp __asm__("g_71019CE5DC");
extern u32 gStateNone __asm__("g_71019CE5E0"), gStateActv __asm__("g_71019CE5E4"), gStateIctv __asm__("g_71019CE5E8");
extern u32 gMessageNone __asm__("g_71019CE5EC"), gMessageActv __asm__("g_71019CE5F0"),
    gMessageIctv __asm__("g_71019CE5F4"), gMessageXdel __asm__("g_71019CE5F8"), gMessageLact __asm__("g_71019CE5FC"),
    gMessageTact __asm__("g_71019CE600"), gMessageAcmp __asm__("g_71019CE604"), gMessageIcmp __asm__("g_71019CE608");
extern u64a4 g_71019CE614;
extern TypeHashAndId g_71019CE61C, g_71019CE630, g_71019CE644;
extern Guid g_71019CE658;
extern u32 g_71019CE668;

void Init_011F0670() {  // 0x71011F0670
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019CE614 = 0xFFFFFFFFFFFFFFFF;
    g_71019CE61C.SetIdFirst(0xF1735348);
    g_71019CE630.SetIdFirst(0x8E3F9FA5);
    g_71019CE644.SetIdFirst(0x12D934F4);
    g_71019CE658 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019CE668 = 0;
}
