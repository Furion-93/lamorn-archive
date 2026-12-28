// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975E74"), gLinkThka __asm__("g_7101975E78"), gLinkComp __asm__("g_7101975E7C"),
    gLinkTemp __asm__("g_7101975E80");
extern u32 gStateNone __asm__("g_7101975E84"), gStateActv __asm__("g_7101975E88"), gStateIctv __asm__("g_7101975E8C");
extern u32 gMessageNone __asm__("g_7101975E90"), gMessageActv __asm__("g_7101975E94"),
    gMessageIctv __asm__("g_7101975E98"), gMessageXdel __asm__("g_7101975E9C"), gMessageLact __asm__("g_7101975EA0"),
    gMessageTact __asm__("g_7101975EA4"), gMessageAcmp __asm__("g_7101975EA8"), gMessageIcmp __asm__("g_7101975EAC");
extern bool gRegistered __asm__("g_7101975EB0");
void Make_7100957520(void*) __asm__("Fn_7100957520");
void Layout_7100957710(void*) __asm__("Fn_7100957710");

// 0x710105D2F0
void Init_0105D2F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3671AA68, Make_7100957520, Layout_7100957710);  // hot
}
