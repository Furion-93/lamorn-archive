// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197F070");
extern u32 gLinkNone __asm__("g_710197F034"), gLinkThka __asm__("g_710197F038"), gLinkComp __asm__("g_710197F03C"),
    gLinkTemp __asm__("g_710197F040");
extern u32 gStateNone __asm__("g_710197F044"), gStateActv __asm__("g_710197F048"), gStateIctv __asm__("g_710197F04C");
extern u32 gMessageNone __asm__("g_710197F050"), gMessageActv __asm__("g_710197F054"),
    gMessageIctv __asm__("g_710197F058"), gMessageXdel __asm__("g_710197F05C"), gMessageLact __asm__("g_710197F060"),
    gMessageTact __asm__("g_710197F064"), gMessageAcmp __asm__("g_710197F068"), gMessageIcmp __asm__("g_710197F06C");
extern bool gRegistered __asm__("g_7101980CF4");
extern u64a4 g_710197F078;
extern TypeHashAndId g_710197F080, g_710197F094, g_710197F0A8;
extern Guid g_710197F0C0;
extern u32 g_710197F0D0;
void Make_7101093F70(void*) __asm__("Fn_7101093F70");
void Layout_7101094010(void*) __asm__("Fn_7101094010");

// 0x71010949D0
void Init_010949D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710197F078 = 0xFFFFFFFFFFFFFFFF;
    g_710197F080.SetIdFirst(0xF1735348);
    g_710197F094.Set(0x8E3F9FA5);
    g_710197F0A8.Set(0x12D934F4);
    g_710197F0C0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710197F0D0 = 0;
    gRegistered = RegisterType(0xAD65F69F, Make_7101093F70, Layout_7101094010);  // hot
}
