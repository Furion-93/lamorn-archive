// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710190DA1C");
extern u32 gLinkNone __asm__("g_710190D9E0"), gLinkThka __asm__("g_710190D9E4"), gLinkComp __asm__("g_710190D9E8"),
    gLinkTemp __asm__("g_710190D9EC");
extern u32 gStateNone __asm__("g_710190D9F0"), gStateActv __asm__("g_710190D9F4"), gStateIctv __asm__("g_710190D9F8");
extern u32 gMessageNone __asm__("g_710190D9FC"), gMessageActv __asm__("g_710190DA00"),
    gMessageIctv __asm__("g_710190DA04"), gMessageXdel __asm__("g_710190DA08"), gMessageLact __asm__("g_710190DA0C"),
    gMessageTact __asm__("g_710190DA10"), gMessageAcmp __asm__("g_710190DA14"), gMessageIcmp __asm__("g_710190DA18");
extern u64a4 g_710190DA24;
extern TypeHashAndId g_710190DA2C, g_710190DA40, g_710190DA54;
extern Guid g_710190DA98;
extern u32 g_710190DA68, g_710190DA6C, g_710190DA70, g_710190DA74, g_710190DA78, g_710190DA7C, g_710190DA80,
    g_710190DA84, g_710190DA88, g_710190DA8C, g_710190DA90;

void Init_00F954F0() {  // 0x7100F954F0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710190DA24 = 0xFFFFFFFFFFFFFFFF;
    g_710190DA2C.SetIdFirst(0xF1735348);
    g_710190DA40.SetIdFirst(0x8E3F9FA5);
    g_710190DA54.SetIdFirst(0x12D934F4);
    g_710190DA68 = 0x0D3A9707;
    g_710190DA6C = 0x204472DB;
    g_710190DA70 = 0x7AC936E8;
    g_710190DA74 = 0xE94E524D;
    g_710190DA78 = 0x6156731F;
    g_710190DA7C = 0x888FD820;
    g_710190DA80 = 0xDF18CA7A;
    g_710190DA84 = 0x50B99F3E;
    g_710190DA88 = 0x993359C4;
    g_710190DA8C = 0x4CA766EA;
    g_710190DA90 = 0x12D77235;
    g_710190DA98 = ParseGuid("9e78fb34-9c20-4c48-8544-5f96d60365d7");
}
