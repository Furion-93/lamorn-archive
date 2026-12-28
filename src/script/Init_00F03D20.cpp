// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018A47D4");
extern u32 gLinkNone __asm__("g_71018A4798"), gLinkThka __asm__("g_71018A479C"), gLinkComp __asm__("g_71018A47A0"),
    gLinkTemp __asm__("g_71018A47A4");
extern u32 gStateNone __asm__("g_71018A47A8"), gStateActv __asm__("g_71018A47AC"), gStateIctv __asm__("g_71018A47B0");
extern u32 gMessageNone __asm__("g_71018A47B4"), gMessageActv __asm__("g_71018A47B8"),
    gMessageIctv __asm__("g_71018A47BC"), gMessageXdel __asm__("g_71018A47C0"), gMessageLact __asm__("g_71018A47C4"),
    gMessageTact __asm__("g_71018A47C8"), gMessageAcmp __asm__("g_71018A47CC"), gMessageIcmp __asm__("g_71018A47D0");
extern u64a4 g_71018A47DC;
extern TypeHashAndId g_71018A47E4, g_71018A47F8, g_71018A480C;
extern Guid g_71018A4820;
extern u32 g_71018A4830;

void Init_00F03D20() {  // 0x7100F03D20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018A47DC = 0xFFFFFFFFFFFFFFFF;
    g_71018A47E4.SetIdFirst(0xF1735348);
    g_71018A47F8.SetIdFirst(0x8E3F9FA5);
    g_71018A480C.SetIdFirst(0x12D934F4);
    g_71018A4820 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018A4830 = 0;
}
