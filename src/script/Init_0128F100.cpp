// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A47408");
extern u32 gLinkNone __asm__("g_7101A473CC"), gLinkThka __asm__("g_7101A473D0"), gLinkComp __asm__("g_7101A473D4"),
    gLinkTemp __asm__("g_7101A473D8");
extern u32 gStateNone __asm__("g_7101A473DC"), gStateActv __asm__("g_7101A473E0"), gStateIctv __asm__("g_7101A473E4");
extern u32 gMessageNone __asm__("g_7101A473E8"), gMessageActv __asm__("g_7101A473EC"),
    gMessageIctv __asm__("g_7101A473F0"), gMessageXdel __asm__("g_7101A473F4"), gMessageLact __asm__("g_7101A473F8"),
    gMessageTact __asm__("g_7101A473FC"), gMessageAcmp __asm__("g_7101A47400"), gMessageIcmp __asm__("g_7101A47404");
extern TypeHashAndId g_7101A47410;
extern Guid g_7101A47428;
extern u32 g_7101A47438, g_7101A4905C;

void Init_0128F100() {  // 0x710128F100
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A47410.Set(0x69D08E75);
    g_7101A47428 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A47438 = 0;
    g_7101A4905C = 0x0D62BEA6;
}
