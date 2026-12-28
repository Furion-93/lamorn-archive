// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018ABAA0");
extern u32 gLinkNone __asm__("g_71018ABA64"), gLinkThka __asm__("g_71018ABA68"), gLinkComp __asm__("g_71018ABA6C"),
    gLinkTemp __asm__("g_71018ABA70");
extern u32 gStateNone __asm__("g_71018ABA74"), gStateActv __asm__("g_71018ABA78"), gStateIctv __asm__("g_71018ABA7C");
extern u32 gMessageNone __asm__("g_71018ABA80"), gMessageActv __asm__("g_71018ABA84"),
    gMessageIctv __asm__("g_71018ABA88"), gMessageXdel __asm__("g_71018ABA8C"), gMessageLact __asm__("g_71018ABA90"),
    gMessageTact __asm__("g_71018ABA94"), gMessageAcmp __asm__("g_71018ABA98"), gMessageIcmp __asm__("g_71018ABA9C");
extern u64a4 g_71018ABAA8;
extern TypeHashAndId g_71018ABAB0, g_71018ABAC4, g_71018ABAD8;
extern Guid g_71018ABAF0;
extern u32 g_71018ABB00, g_71018AD724, g_71018AD72C, g_71018AD730;
extern f32 g_71018AD728;

void Init_00F0AE00() {  // 0x7100F0AE00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018ABAA8 = 0xFFFFFFFFFFFFFFFF;
    g_71018ABAB0.SetIdFirst(0xF1735348);
    g_71018ABAC4.SetIdFirst(0x8E3F9FA5);
    g_71018ABAD8.SetIdFirst(0x12D934F4);
    g_71018ABAF0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018ABB00 = 0;
    g_71018AD724 = 0xDF464DAA;
    g_71018AD728 = HashAsFloat(0xC35A027C);
    g_71018AD72C = 0x9FE2A2FE;
    g_71018AD730 = 0x2D04923C;
}
