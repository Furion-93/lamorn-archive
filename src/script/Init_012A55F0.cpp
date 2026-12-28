// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A67748");
extern u32 gLinkNone __asm__("g_7101A6770C"), gLinkThka __asm__("g_7101A67710"), gLinkComp __asm__("g_7101A67714"),
    gLinkTemp __asm__("g_7101A67718");
extern u32 gStateNone __asm__("g_7101A6771C"), gStateActv __asm__("g_7101A67720"), gStateIctv __asm__("g_7101A67724");
extern u32 gMessageNone __asm__("g_7101A67728"), gMessageActv __asm__("g_7101A6772C"),
    gMessageIctv __asm__("g_7101A67730"), gMessageXdel __asm__("g_7101A67734"), gMessageLact __asm__("g_7101A67738"),
    gMessageTact __asm__("g_7101A6773C"), gMessageAcmp __asm__("g_7101A67740"), gMessageIcmp __asm__("g_7101A67744");
extern TypeHashAndId g_7101A67750, g_7101A67764, g_7101A67778;
extern Guid g_7101A67790;
extern u32 g_7101A677A0;

void Init_012A55F0() {  // 0x71012A55F0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A67750.Set(0xF1735348);
    g_7101A67764.Set(0x8E3F9FA5);
    g_7101A67778.Set(0x12D934F4);
    g_7101A67790 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A677A0 = 0xE57A0CDA;
}
