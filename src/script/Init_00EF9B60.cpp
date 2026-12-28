// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710189D080");
extern u32 gLinkNone __asm__("g_710189D044"), gLinkThka __asm__("g_710189D048"), gLinkComp __asm__("g_710189D04C"),
    gLinkTemp __asm__("g_710189D050");
extern u32 gStateNone __asm__("g_710189D054"), gStateActv __asm__("g_710189D058"), gStateIctv __asm__("g_710189D05C");
extern u32 gMessageNone __asm__("g_710189D060"), gMessageActv __asm__("g_710189D064"),
    gMessageIctv __asm__("g_710189D068"), gMessageXdel __asm__("g_710189D06C"), gMessageLact __asm__("g_710189D070"),
    gMessageTact __asm__("g_710189D074"), gMessageAcmp __asm__("g_710189D078"), gMessageIcmp __asm__("g_710189D07C");
extern TypeHashAndId g_710189D088, g_710189D09C, g_710189D0B0, g_710189D0E0;
extern u64a4 g_710189D0C4;
extern Guid g_710189D0D0;
extern u32 g_710189D0F4;

void Init_00EF9B60() {  // 0x7100EF9B60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710189D088.Set(0xF1735348);
    g_710189D09C.Set(0x8E3F9FA5);
    g_710189D0B0.Set(0x12D934F4);
    g_710189D0C4 = 0xFFFFFFFFFFFFFFFF;
    g_710189D0D0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710189D0E0.Set(0x69D08E75);
    g_710189D0F4 = 0;
}
