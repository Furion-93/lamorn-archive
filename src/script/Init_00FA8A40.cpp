// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710192BC80");
extern u32 gLinkNone __asm__("g_710192BC44"), gLinkThka __asm__("g_710192BC48"), gLinkComp __asm__("g_710192BC4C"),
    gLinkTemp __asm__("g_710192BC50");
extern u32 gStateNone __asm__("g_710192BC54"), gStateActv __asm__("g_710192BC58"), gStateIctv __asm__("g_710192BC5C");
extern u32 gMessageNone __asm__("g_710192BC60"), gMessageActv __asm__("g_710192BC64"),
    gMessageIctv __asm__("g_710192BC68"), gMessageXdel __asm__("g_710192BC6C"), gMessageLact __asm__("g_710192BC70"),
    gMessageTact __asm__("g_710192BC74"), gMessageAcmp __asm__("g_710192BC78"), gMessageIcmp __asm__("g_710192BC7C");
extern Guid g_710192BC88;
extern u32 g_710192A020, g_710192BC98, g_710192BCA0;
extern f32 g_710192BC9C;

void Init_00FA8A40() {  // 0x7100FA8A40
    g_710192A020 = 0;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710192BC88 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710192BC98 = 0x9B6AE027;
    g_710192BC9C = HashAsFloat(0xC2E1F025);
    g_710192BCA0 = 0xEB001A73;
}
