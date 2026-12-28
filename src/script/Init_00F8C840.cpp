// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710190486C");
extern u32 gLinkNone __asm__("g_7101904830"), gLinkThka __asm__("g_7101904834"), gLinkComp __asm__("g_7101904838"),
    gLinkTemp __asm__("g_710190483C");
extern u32 gStateNone __asm__("g_7101904840"), gStateActv __asm__("g_7101904844"), gStateIctv __asm__("g_7101904848");
extern u32 gMessageNone __asm__("g_710190484C"), gMessageActv __asm__("g_7101904850"),
    gMessageIctv __asm__("g_7101904854"), gMessageXdel __asm__("g_7101904858"), gMessageLact __asm__("g_710190485C"),
    gMessageTact __asm__("g_7101904860"), gMessageAcmp __asm__("g_7101904864"), gMessageIcmp __asm__("g_7101904868");
extern u64a4 g_7101904874;
extern TypeHashAndId g_710190487C, g_7101904890, g_71019048A4;
extern Guid g_71019048B8;
extern u32 g_71019048C8, g_71019064EC;
extern f32 g_71019064F0;

void Init_00F8C840() {  // 0x7100F8C840
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101904874 = 0xFFFFFFFFFFFFFFFF;
    g_710190487C.SetIdFirst(0xF1735348);
    g_7101904890.SetIdFirst(0x8E3F9FA5);
    g_71019048A4.SetIdFirst(0x12D934F4);
    g_71019048B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019048C8 = 0;
    g_71019064EC = 0xA6ED3553;
    g_71019064F0 = HashAsFloat(0xB4318CB4);
}
