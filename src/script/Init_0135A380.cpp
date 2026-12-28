// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AB99E8");
extern u32 gLinkNone __asm__("g_7101AB99AC"), gLinkThka __asm__("g_7101AB99B0"), gLinkComp __asm__("g_7101AB99B4"),
    gLinkTemp __asm__("g_7101AB99B8");
extern u32 gStateNone __asm__("g_7101AB99BC"), gStateActv __asm__("g_7101AB99C0"), gStateIctv __asm__("g_7101AB99C4");
extern u32 gMessageNone __asm__("g_7101AB99C8"), gMessageActv __asm__("g_7101AB99CC"),
    gMessageIctv __asm__("g_7101AB99D0"), gMessageXdel __asm__("g_7101AB99D4"), gMessageLact __asm__("g_7101AB99D8"),
    gMessageTact __asm__("g_7101AB99DC"), gMessageAcmp __asm__("g_7101AB99E0"), gMessageIcmp __asm__("g_7101AB99E4");
extern TypeHashAndId g_7101AB99F0, g_7101AB9A04, g_7101AB9A18;
extern Guid g_7101AB9A30;
extern u32 g_7101AB9A40, g_7101ABB664;

void Init_0135A380() {  // 0x710135A380
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AB99F0.Set(0xF1735348);
    g_7101AB9A04.Set(0x8E3F9FA5);
    g_7101AB9A18.Set(0x12D934F4);
    g_7101AB9A30 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AB9A40 = 0;
    g_7101ABB664 = 0x52BA650E;
}
