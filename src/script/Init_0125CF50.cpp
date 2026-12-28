// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A21CE0");
extern u32 gLinkNone __asm__("g_7101A21CA4"), gLinkThka __asm__("g_7101A21CA8"), gLinkComp __asm__("g_7101A21CAC"),
    gLinkTemp __asm__("g_7101A21CB0");
extern u32 gStateNone __asm__("g_7101A21CB4"), gStateActv __asm__("g_7101A21CB8"), gStateIctv __asm__("g_7101A21CBC");
extern u32 gMessageNone __asm__("g_7101A21CC0"), gMessageActv __asm__("g_7101A21CC4"),
    gMessageIctv __asm__("g_7101A21CC8"), gMessageXdel __asm__("g_7101A21CCC"), gMessageLact __asm__("g_7101A21CD0"),
    gMessageTact __asm__("g_7101A21CD4"), gMessageAcmp __asm__("g_7101A21CD8"), gMessageIcmp __asm__("g_7101A21CDC");
extern u64a4 g_7101A21CE8;
extern TypeHashAndId g_7101A21CF0, g_7101A21D04, g_7101A21D18;
extern Guid g_7101A21D30;
extern u32 g_7101A21D40;

void Init_0125CF50() {  // 0x710125CF50
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A21CE8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A21CF0.SetIdFirst(0xF1735348);
    g_7101A21D04.SetIdFirst(0x8E3F9FA5);
    g_7101A21D18.SetIdFirst(0x12D934F4);
    g_7101A21D30 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A21D40 = 0;
}
