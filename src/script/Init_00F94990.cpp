// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710190BD84");
extern u32 gLinkNone __asm__("g_710190BD0C"), gLinkThka __asm__("g_710190BD10"), gLinkComp __asm__("g_710190BD14"),
    gLinkTemp __asm__("g_710190BD18");
extern u32 gStateNone __asm__("g_710190BD1C"), gStateActv __asm__("g_710190BD20"), gStateIctv __asm__("g_710190BD24");
extern u32 gMessageNone __asm__("g_710190BD28"), gMessageActv __asm__("g_710190BD2C"),
    gMessageIctv __asm__("g_710190BD30"), gMessageXdel __asm__("g_710190BD34"), gMessageLact __asm__("g_710190BD38"),
    gMessageTact __asm__("g_710190BD3C"), gMessageAcmp __asm__("g_710190BD40"), gMessageIcmp __asm__("g_710190BD44");
extern TypeHashAndId g_710190BD48, g_710190BD5C, g_710190BD70, g_710190BD8C;
extern Guid g_710190BDA0;
extern u64a4 g_710190BDB0;
extern u32 g_710190BDB8, g_710190D9DC;

void Init_00F94990() {  // 0x7100F94990
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710190BD48.Set(0xF1735348);
    g_710190BD5C.Set(0x8E3F9FA5);
    g_710190BD70.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710190BD8C.Set(0x69D08E75);
    g_710190BDA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710190BDB0 = 0xFFFFFFFFFFFFFFFF;
    g_710190BDB8 = 0;
    g_710190D9DC = 0x1BC24EAC;
}
