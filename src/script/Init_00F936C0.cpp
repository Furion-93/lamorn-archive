// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710190A05C");
extern u32 gLinkNone __asm__("g_710190A020"), gLinkThka __asm__("g_710190A024"), gLinkComp __asm__("g_710190A028"),
    gLinkTemp __asm__("g_710190A02C");
extern u32 gStateNone __asm__("g_710190A030"), gStateActv __asm__("g_710190A034"), gStateIctv __asm__("g_710190A038");
extern u32 gMessageNone __asm__("g_710190A03C"), gMessageActv __asm__("g_710190A040"),
    gMessageIctv __asm__("g_710190A044"), gMessageXdel __asm__("g_710190A048"), gMessageLact __asm__("g_710190A04C"),
    gMessageTact __asm__("g_710190A050"), gMessageAcmp __asm__("g_710190A054"), gMessageIcmp __asm__("g_710190A058");
extern u64a4 g_710190A064;
extern TypeHashAndId g_710190A06C, g_710190A080, g_710190A094, g_710190A0A8;
extern Guid g_710190A0C0;
extern u32 g_710190A0D0, g_710190BCF4, g_710190BCF8, g_710190BCFC, g_710190BD00, g_710190BD04, g_710190BD08;

void Init_00F936C0() {  // 0x7100F936C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710190A064 = 0xFFFFFFFFFFFFFFFF;
    g_710190A06C.SetIdFirst(0xF1735348);
    g_710190A080.Set(0x8E3F9FA5);
    g_710190A094.Set(0x12D934F4);
    g_710190A0A8.Set(0x69D08E75);
    g_710190A0C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710190A0D0 = 0;
    g_710190BCF4 = 0x72CBEA5E;
    g_710190BCF8 = 0x955799F0;
    g_710190BCFC = 0xB1B0B12D;
    g_710190BD00 = 0x236FD7ED;
    g_710190BD04 = 0x9BDE613F;
    g_710190BD08 = 0xD5574625;
}
