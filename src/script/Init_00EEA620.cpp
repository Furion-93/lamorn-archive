// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710189966C");
extern u32 gLinkNone __asm__("g_7101899630"), gLinkThka __asm__("g_7101899634"), gLinkComp __asm__("g_7101899638"),
    gLinkTemp __asm__("g_710189963C");
extern u32 gStateNone __asm__("g_7101899640"), gStateActv __asm__("g_7101899644"), gStateIctv __asm__("g_7101899648");
extern u32 gMessageNone __asm__("g_710189964C"), gMessageActv __asm__("g_7101899650"),
    gMessageIctv __asm__("g_7101899654"), gMessageXdel __asm__("g_7101899658"), gMessageLact __asm__("g_710189965C"),
    gMessageTact __asm__("g_7101899660"), gMessageAcmp __asm__("g_7101899664"), gMessageIcmp __asm__("g_7101899668");
extern u64a4 g_7101899674;
extern TypeHashAndId g_710189967C, g_7101899690, g_71018996A4;
extern Guid g_71018996B8;
extern u32 g_71018996C8, g_710189B2EC;

void Init_00EEA620() {  // 0x7100EEA620
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101899674 = 0xFFFFFFFFFFFFFFFF;
    g_710189967C.SetIdFirst(0xF1735348);
    g_7101899690.SetIdFirst(0x8E3F9FA5);
    g_71018996A4.SetIdFirst(0x12D934F4);
    g_71018996B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018996C8 = 0;
    g_710189B2EC = 0x820835AB;
}
