// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710190F854");
extern u32 gLinkNone __asm__("g_710190F818"), gLinkThka __asm__("g_710190F81C"), gLinkComp __asm__("g_710190F820"),
    gLinkTemp __asm__("g_710190F824");
extern u32 gStateNone __asm__("g_710190F828"), gStateActv __asm__("g_710190F82C"), gStateIctv __asm__("g_710190F830");
extern u32 gMessageNone __asm__("g_710190F834"), gMessageActv __asm__("g_710190F838"),
    gMessageIctv __asm__("g_710190F83C"), gMessageXdel __asm__("g_710190F840"), gMessageLact __asm__("g_710190F844"),
    gMessageTact __asm__("g_710190F848"), gMessageAcmp __asm__("g_710190F84C"), gMessageIcmp __asm__("g_710190F850");
extern TypeHashAndId g_710190F85C, g_710190F870, g_710190F884, g_710190F898;
extern u64a4 g_710190F8AC;
extern Guid g_710190F8B8;
extern u32 g_710190F8C8, g_71019114EC, g_71019114F0, g_71019114F8;
extern f32 g_71019114F4;

void Init_00FA13C0() {  // 0x7100FA13C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710190F85C.Set(0xF1735348);
    g_710190F870.Set(0x8E3F9FA5);
    g_710190F884.Set(0x12D934F4);
    g_710190F898.Set(0x69D08E75);
    g_710190F8AC = 0xFFFFFFFFFFFFFFFF;
    g_710190F8B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710190F8C8 = 0;
    g_71019114EC = 0x4CAA4456;
    g_71019114F0 = 0x90BB9A0E;
    g_71019114F4 = HashAsFloat(0xC50D9F6C);
    g_71019114F8 = 0x0588C804;
}
