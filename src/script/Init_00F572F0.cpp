// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018E9370");
extern u32 gLinkNone __asm__("g_71018E9334"), gLinkThka __asm__("g_71018E9338"), gLinkComp __asm__("g_71018E933C"),
    gLinkTemp __asm__("g_71018E9340");
extern u32 gStateNone __asm__("g_71018E9344"), gStateActv __asm__("g_71018E9348"), gStateIctv __asm__("g_71018E934C");
extern u32 gMessageNone __asm__("g_71018E9350"), gMessageActv __asm__("g_71018E9354"),
    gMessageIctv __asm__("g_71018E9358"), gMessageXdel __asm__("g_71018E935C"), gMessageLact __asm__("g_71018E9360"),
    gMessageTact __asm__("g_71018E9364"), gMessageAcmp __asm__("g_71018E9368"), gMessageIcmp __asm__("g_71018E936C");
extern u64a4 g_71018E9378;
extern TypeHashAndId g_71018E9380, g_71018E9394, g_71018E93A8;
extern Guid g_71018E93C0;
extern u32 g_71018E93D0;
extern f32 g_71018EAFF4;

void Init_00F572F0() {  // 0x7100F572F0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018E9378 = 0xFFFFFFFFFFFFFFFF;
    g_71018E9380.SetIdFirst(0xF1735348);
    g_71018E9394.SetIdFirst(0x8E3F9FA5);
    g_71018E93A8.SetIdFirst(0x12D934F4);
    g_71018E93C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018E93D0 = 0;
    g_71018EAFF4 = HashAsFloat(0xC77BE14A);
}
