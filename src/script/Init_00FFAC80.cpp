// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710195190C");
extern u32 gLinkNone __asm__("g_7101951894"), gLinkThka __asm__("g_7101951898"), gLinkComp __asm__("g_710195189C"),
    gLinkTemp __asm__("g_71019518A0");
extern u32 gStateNone __asm__("g_71019518A4"), gStateActv __asm__("g_71019518A8"), gStateIctv __asm__("g_71019518AC");
extern u32 gMessageNone __asm__("g_71019518B0"), gMessageActv __asm__("g_71019518B4"),
    gMessageIctv __asm__("g_71019518B8"), gMessageXdel __asm__("g_71019518BC"), gMessageLact __asm__("g_71019518C0"),
    gMessageTact __asm__("g_71019518C4"), gMessageAcmp __asm__("g_71019518C8"), gMessageIcmp __asm__("g_71019518CC");
extern TypeHashAndId g_71019518D0, g_71019518E4, g_71019518F8;
extern u64a4 g_7101953538;
extern Guid g_7101953540;
extern u32 g_7101951914, g_7101953550, g_7101953554;

void Init_00FFAC80() {  // 0x7100FFAC80
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019518D0.Set(0xF1735348);
    g_71019518E4.Set(0x8E3F9FA5);
    g_71019518F8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101951914 = 0;
    g_7101953538 = 0xFFFFFFFFFFFFFFFF;
    g_7101953540 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101953550 = 0xA106EC64;
    g_7101953554 = 0x88036231;
}
