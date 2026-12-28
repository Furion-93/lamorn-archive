// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F0C4");
extern u32 gLinkNone __asm__("g_710198F038"), gLinkThka __asm__("g_710198F03C"), gLinkComp __asm__("g_710198F040"),
    gLinkTemp __asm__("g_710198F044");
extern u32 gStateNone __asm__("g_710198F048"), gStateActv __asm__("g_710198F04C"), gStateIctv __asm__("g_710198F050");
extern u32 gMessageNone __asm__("g_710198F054"), gMessageActv __asm__("g_710198F058"),
    gMessageIctv __asm__("g_710198F05C"), gMessageXdel __asm__("g_710198F060"), gMessageLact __asm__("g_710198F064"),
    gMessageTact __asm__("g_710198F068"), gMessageAcmp __asm__("g_710198F06C"), gMessageIcmp __asm__("g_710198F070");
extern bool gRegistered __asm__("g_710198F0CC");
extern TypeHashAndId g_710198F074, g_710198F088, g_710198F09C, g_710198F0B0;
void Make_7100C72D90(void*) __asm__("_Z10InitC72D90P9ObjC72D90");
void MeasureProps8AAF70(void*) __asm__("_Z18MeasureProps8AAF70R12CInputStream");

// 0x710110B170
void Init_0110B170() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F074.Set(0xF1735348);
    g_710198F088.Set(0x8E3F9FA5);
    g_710198F09C.Set(0x12D934F4);
    g_710198F0B0.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x1117A24F, Make_7100C72D90, MeasureProps8AAF70);  // hot
}
