// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018978D0");
extern u32 gLinkNone __asm__("g_7101897894"), gLinkThka __asm__("g_7101897898"), gLinkComp __asm__("g_710189789C"),
    gLinkTemp __asm__("g_71018978A0");
extern u32 gStateNone __asm__("g_71018978A4"), gStateActv __asm__("g_71018978A8"), gStateIctv __asm__("g_71018978AC");
extern u32 gMessageNone __asm__("g_71018978B0"), gMessageActv __asm__("g_71018978B4"),
    gMessageIctv __asm__("g_71018978B8"), gMessageXdel __asm__("g_71018978BC"), gMessageLact __asm__("g_71018978C0"),
    gMessageTact __asm__("g_71018978C4"), gMessageAcmp __asm__("g_71018978C8"), gMessageIcmp __asm__("g_71018978CC");
extern u64a4 g_71018978D8;
extern TypeHashAndId g_71018978E0, g_71018978F4, g_7101897908;
extern Guid g_7101897920;
extern u32 g_7101897930, g_7101899554;

void Init_00EE9250() {  // 0x7100EE9250
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018978D8 = 0xFFFFFFFFFFFFFFFF;
    g_71018978E0.SetIdFirst(0xF1735348);
    g_71018978F4.SetIdFirst(0x8E3F9FA5);
    g_7101897908.SetIdFirst(0x12D934F4);
    g_7101897920 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101897930 = 0;
    g_7101899554 = 0x7D69D3C3;
}
