// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018D5904");
extern u32 gLinkNone __asm__("g_71018D58C8"), gLinkThka __asm__("g_71018D58CC"), gLinkComp __asm__("g_71018D58D0"),
    gLinkTemp __asm__("g_71018D58D4");
extern u32 gStateNone __asm__("g_71018D58D8"), gStateActv __asm__("g_71018D58DC"), gStateIctv __asm__("g_71018D58E0");
extern u32 gMessageNone __asm__("g_71018D58E4"), gMessageActv __asm__("g_71018D58E8"),
    gMessageIctv __asm__("g_71018D58EC"), gMessageXdel __asm__("g_71018D58F0"), gMessageLact __asm__("g_71018D58F4"),
    gMessageTact __asm__("g_71018D58F8"), gMessageAcmp __asm__("g_71018D58FC"), gMessageIcmp __asm__("g_71018D5900");
extern TypeHashAndId g_71018D590C, g_71018D5920, g_71018D5934;
extern u64a4 g_71018D5948;
extern Guid g_71018D5950;
extern u32 g_71018D5960;

void Init_00F4D5E0() {  // 0x7100F4D5E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018D590C.Set(0xF1735348);
    g_71018D5920.Set(0x8E3F9FA5);
    g_71018D5934.Set(0x12D934F4);
    g_71018D5948 = 0xFFFFFFFFFFFFFFFF;
    g_71018D5950 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018D5960 = 0;
}
