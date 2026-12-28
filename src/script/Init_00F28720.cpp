// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018BFD54");
extern u32 gLinkNone __asm__("g_71018BFD18"), gLinkThka __asm__("g_71018BFD1C"), gLinkComp __asm__("g_71018BFD20"),
    gLinkTemp __asm__("g_71018BFD24");
extern u32 gStateNone __asm__("g_71018BFD28"), gStateActv __asm__("g_71018BFD2C"), gStateIctv __asm__("g_71018BFD30");
extern u32 gMessageNone __asm__("g_71018BFD34"), gMessageActv __asm__("g_71018BFD38"),
    gMessageIctv __asm__("g_71018BFD3C"), gMessageXdel __asm__("g_71018BFD40"), gMessageLact __asm__("g_71018BFD44"),
    gMessageTact __asm__("g_71018BFD48"), gMessageAcmp __asm__("g_71018BFD4C"), gMessageIcmp __asm__("g_71018BFD50");
extern u64a4 g_71018BFD5C;
extern TypeHashAndId g_71018BFD64, g_71018BFD78, g_71018BFD8C;
extern Guid g_71018BFDA0;
extern u32 g_71018BFDB0, g_71018C19D4, g_71018C19D8, g_71018C19DC, g_71018C19E4, g_71018C19E8, g_71018C19EC,
    g_71018C19F0, g_71018C19F4, g_71018C19FC;
extern f32 g_71018C19E0, g_71018C19F8;

void Init_00F28720() {  // 0x7100F28720
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018BFD5C = 0xFFFFFFFFFFFFFFFF;
    g_71018BFD64.SetIdFirst(0xF1735348);
    g_71018BFD78.SetIdFirst(0x8E3F9FA5);
    g_71018BFD8C.SetIdFirst(0x12D934F4);
    g_71018BFDA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018BFDB0 = 0;
    g_71018C19D4 = 0x1D55DB9E;
    g_71018C19D8 = 0x20CAA525;
    g_71018C19DC = 0xFEC0E24E;
    g_71018C19E0 = HashAsFloat(0xBF21FD60);
    g_71018C19E4 = 0xDED785FC;
    g_71018C19E8 = 0x8C5CFB22;
    g_71018C19EC = 0x95AF6FF3;
    g_71018C19F0 = 0xF0B4C9C8;
    g_71018C19F4 = 0x7E984C81;
    g_71018C19F8 = HashAsFloat(0x38C7C7E4);
    g_71018C19FC = 0x61B8AC88;
}
