// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018C1A3C");
extern u32 gLinkNone __asm__("g_71018C1A00"), gLinkThka __asm__("g_71018C1A04"), gLinkComp __asm__("g_71018C1A08"),
    gLinkTemp __asm__("g_71018C1A0C");
extern u32 gStateNone __asm__("g_71018C1A10"), gStateActv __asm__("g_71018C1A14"), gStateIctv __asm__("g_71018C1A18");
extern u32 gMessageNone __asm__("g_71018C1A1C"), gMessageActv __asm__("g_71018C1A20"),
    gMessageIctv __asm__("g_71018C1A24"), gMessageXdel __asm__("g_71018C1A28"), gMessageLact __asm__("g_71018C1A2C"),
    gMessageTact __asm__("g_71018C1A30"), gMessageAcmp __asm__("g_71018C1A34"), gMessageIcmp __asm__("g_71018C1A38");
extern u64a4 g_71018C1A44;
extern TypeHashAndId g_71018C1A4C, g_71018C1A60, g_71018C1A74;
extern Guid g_71018C1A88;
extern u32 g_71018C1A98;
extern f32 g_71018C36BC;

void Init_00F28AF0() {  // 0x7100F28AF0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C1A44 = 0xFFFFFFFFFFFFFFFF;
    g_71018C1A4C.SetIdFirst(0xF1735348);
    g_71018C1A60.SetIdFirst(0x8E3F9FA5);
    g_71018C1A74.SetIdFirst(0x12D934F4);
    g_71018C1A88 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018C1A98 = 0;
    g_71018C36BC = HashAsFloat(0xC32DE6C1);
}
