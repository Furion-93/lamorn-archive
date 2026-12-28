// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101895C10");
extern u32 gLinkNone __asm__("g_7101895BD4"), gLinkThka __asm__("g_7101895BD8"), gLinkComp __asm__("g_7101895BDC"),
    gLinkTemp __asm__("g_7101895BE0");
extern u32 gStateNone __asm__("g_7101895BE4"), gStateActv __asm__("g_7101895BE8"), gStateIctv __asm__("g_7101895BEC");
extern u32 gMessageNone __asm__("g_7101895BF0"), gMessageActv __asm__("g_7101895BF4"),
    gMessageIctv __asm__("g_7101895BF8"), gMessageXdel __asm__("g_7101895BFC"), gMessageLact __asm__("g_7101895C00"),
    gMessageTact __asm__("g_7101895C04"), gMessageAcmp __asm__("g_7101895C08"), gMessageIcmp __asm__("g_7101895C0C");
extern u64a4 g_7101895C18;
extern TypeHashAndId g_7101895C20, g_7101895C34, g_7101895C48;
extern Guid g_7101895C60;
extern u32 g_7101895C70;

void Init_00EE8F90() {  // 0x7100EE8F90
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101895C18 = 0xFFFFFFFFFFFFFFFF;
    g_7101895C20.SetIdFirst(0xF1735348);
    g_7101895C34.SetIdFirst(0x8E3F9FA5);
    g_7101895C48.SetIdFirst(0x12D934F4);
    g_7101895C60 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101895C70 = 0;
}
