// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA95AC");
extern u32 gLinkNone __asm__("g_7101AA9570"), gLinkThka __asm__("g_7101AA9574"), gLinkComp __asm__("g_7101AA9578"),
    gLinkTemp __asm__("g_7101AA957C");
extern u32 gStateNone __asm__("g_7101AA9580"), gStateActv __asm__("g_7101AA9584"), gStateIctv __asm__("g_7101AA9588");
extern u32 gMessageNone __asm__("g_7101AA958C"), gMessageActv __asm__("g_7101AA9590"),
    gMessageIctv __asm__("g_7101AA9594"), gMessageXdel __asm__("g_7101AA9598"), gMessageLact __asm__("g_7101AA959C"),
    gMessageTact __asm__("g_7101AA95A0"), gMessageAcmp __asm__("g_7101AA95A4"), gMessageIcmp __asm__("g_7101AA95A8");
extern TypeHashAndId g_7101AA95B4, g_7101AA95C8, g_7101AA95DC;
extern u64a4 g_7101AA95F0;
extern Guid g_7101AA95F8;
extern u32 g_7101AA9608, g_7101AAB22C, g_7101AAB230, g_7101AAB238, g_7101AAB240;
extern f32 g_7101AAB234, g_7101AAB23C;

void Init_01344000() {  // 0x7101344000
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA95B4.Set(0xF1735348);
    g_7101AA95C8.Set(0x8E3F9FA5);
    g_7101AA95DC.Set(0x12D934F4);
    g_7101AA95F0 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA95F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101AA9608 = 0;
    g_7101AAB22C = 0x85B4D655;
    g_7101AAB230 = 0x4566625B;
    g_7101AAB234 = HashAsFloat(0x490D883C);
    g_7101AAB238 = 0x8DA9C16F;
    g_7101AAB23C = HashAsFloat(0x405FCB2E);
    g_7101AAB240 = 0xFAFEAF29;
}
