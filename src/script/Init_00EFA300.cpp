// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710189EF84");
extern u32 gLinkNone __asm__("g_710189EF48"), gLinkThka __asm__("g_710189EF4C"), gLinkComp __asm__("g_710189EF50"),
    gLinkTemp __asm__("g_710189EF54");
extern u32 gStateNone __asm__("g_710189EF58"), gStateActv __asm__("g_710189EF5C"), gStateIctv __asm__("g_710189EF60");
extern u32 gMessageNone __asm__("g_710189EF64"), gMessageActv __asm__("g_710189EF68"),
    gMessageIctv __asm__("g_710189EF6C"), gMessageXdel __asm__("g_710189EF70"), gMessageLact __asm__("g_710189EF74"),
    gMessageTact __asm__("g_710189EF78"), gMessageAcmp __asm__("g_710189EF7C"), gMessageIcmp __asm__("g_710189EF80");
extern u64a4 g_710189EF8C;
extern TypeHashAndId g_710189EF94, g_710189EFA8, g_710189EFBC;
extern Guid g_710189EFD0;
extern u32 g_710189EFE0, g_71018A0C08, g_71018A0C0C, g_71018A0C10, g_71018A0C14, g_71018A0C18, g_71018A0C1C,
    g_71018A0C20, g_71018A0C24;
extern f32 g_71018A0C04;

void Init_00EFA300() {  // 0x7100EFA300
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710189EF8C = 0xFFFFFFFFFFFFFFFF;
    g_710189EF94.SetIdFirst(0xF1735348);
    g_710189EFA8.SetIdFirst(0x8E3F9FA5);
    g_710189EFBC.SetIdFirst(0x12D934F4);
    g_710189EFD0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710189EFE0 = 0;
    g_71018A0C04 = HashAsFloat(0xB4EA7625);
    g_71018A0C08 = 0xCE99A5ED;
    g_71018A0C0C = 0x8FDDFDB7;
    g_71018A0C10 = 0xDA1F1F62;
    g_71018A0C14 = 0x104B13E7;
    g_71018A0C18 = 0x27F843D5;
    g_71018A0C1C = 0x04162EC2;
    g_71018A0C20 = 0xFFE34D6F;
    g_71018A0C24 = 0x0F067576;
}
