// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A03024");
extern u32 gLinkNone __asm__("g_7101A02FE8"), gLinkThka __asm__("g_7101A02FEC"), gLinkComp __asm__("g_7101A02FF0"),
    gLinkTemp __asm__("g_7101A02FF4");
extern u32 gStateNone __asm__("g_7101A02FF8"), gStateActv __asm__("g_7101A02FFC"), gStateIctv __asm__("g_7101A03000");
extern u32 gMessageNone __asm__("g_7101A03004"), gMessageActv __asm__("g_7101A03008"),
    gMessageIctv __asm__("g_7101A0300C"), gMessageXdel __asm__("g_7101A03010"), gMessageLact __asm__("g_7101A03014"),
    gMessageTact __asm__("g_7101A03018"), gMessageAcmp __asm__("g_7101A0301C"), gMessageIcmp __asm__("g_7101A03020");
extern Guid g_7101A03030;
extern TypeHashAndId g_7101A04C64;
extern u32 g_7101A03040, g_7101A04C78, g_7101A04C7C, g_7101A04C80, g_7101A04C84, g_7101A04C88, g_7101A04C8C,
    g_7101A04C90, g_7101A04C94, g_7101A04C9C, g_7101A04CA0;
extern f32 g_7101A04C98;

void Init_0123AF90() {  // 0x710123AF90
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A03030 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A03040 = 0;
    g_7101A04C64.Set(0x69D08E75);
    g_7101A04C78 = 0x616410E2;
    g_7101A04C7C = 0x114662E7;
    g_7101A04C80 = 0xD3FF9CE6;
    g_7101A04C84 = 0x8D468FBC;
    g_7101A04C88 = 0x95D59198;
    g_7101A04C8C = 0x1145A8BA;
    g_7101A04C90 = 0x758F5065;
    g_7101A04C94 = 0x2CCA517C;
    g_7101A04C98 = HashAsFloat(0xB7701102);
    g_7101A04C9C = 0xAA63F352;
    g_7101A04CA0 = 0x2E737A88;
}
