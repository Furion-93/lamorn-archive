// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A81238");
extern u32 gLinkNone __asm__("g_7101A811E8"), gLinkThka __asm__("g_7101A811EC"), gLinkComp __asm__("g_7101A811F0"),
    gLinkTemp __asm__("g_7101A811F4");
extern u32 gStateNone __asm__("g_7101A811F8"), gStateActv __asm__("g_7101A811FC"), gStateIctv __asm__("g_7101A81200");
extern u32 gMessageNone __asm__("g_7101A81204"), gMessageActv __asm__("g_7101A81208"),
    gMessageIctv __asm__("g_7101A8120C"), gMessageXdel __asm__("g_7101A81210"), gMessageLact __asm__("g_7101A81214"),
    gMessageTact __asm__("g_7101A81218"), gMessageAcmp __asm__("g_7101A8121C"), gMessageIcmp __asm__("g_7101A81220");
extern Guid g_7101A81228;
extern TypeHashAndId g_7101A81240, g_7101A81254, g_7101A81268;
extern u32 g_7101A8127C;

void Init_012DCB60() {  // 0x71012DCB60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A81228 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A81240.Set(0xF1735348);
    g_7101A81254.Set(0x8E3F9FA5);
    g_7101A81268.Set(0x12D934F4);
    g_7101A8127C = 0;
}
