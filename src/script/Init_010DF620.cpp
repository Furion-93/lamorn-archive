// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198DAB4");
extern u32 gLinkNone __asm__("g_710198DA78"), gLinkThka __asm__("g_710198DA7C"), gLinkComp __asm__("g_710198DA80"),
    gLinkTemp __asm__("g_710198DA84");
extern u32 gStateNone __asm__("g_710198DA88"), gStateActv __asm__("g_710198DA8C"), gStateIctv __asm__("g_710198DA90");
extern u32 gMessageNone __asm__("g_710198DA94"), gMessageActv __asm__("g_710198DA98"),
    gMessageIctv __asm__("g_710198DA9C"), gMessageXdel __asm__("g_710198DAA0"), gMessageLact __asm__("g_710198DAA4"),
    gMessageTact __asm__("g_710198DAA8"), gMessageAcmp __asm__("g_710198DAAC"), gMessageIcmp __asm__("g_710198DAB0");
extern bool gRegistered __asm__("g_710198DB00");
extern u64a4 g_710198DABC;
extern TypeHashAndId g_710198DAC4, g_710198DAD8, g_710198DAEC;
void Make_7100B3C4A0(void*) __asm__("Fn_7100B3C4A0");
void Layout_7100B4EAC0(void*) __asm__("Fn_7100B4EAC0");

// 0x71010DF620
void Init_010DF620() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198DABC = 0xFFFFFFFFFFFFFFFF;
    g_710198DAC4.SetIdFirst(0xF1735348);
    g_710198DAD8.Set(0x8E3F9FA5);
    g_710198DAEC.Set(0x12D934F4);
    gRegistered = RegisterType(0x118B098B, Make_7100B3C4A0, Layout_7100B4EAC0);  // hot
}
