// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A6E238");
extern u32 gLinkNone __asm__("g_7101A6E1FC"), gLinkThka __asm__("g_7101A6E200"), gLinkComp __asm__("g_7101A6E204"),
    gLinkTemp __asm__("g_7101A6E208");
extern u32 gStateNone __asm__("g_7101A6E20C"), gStateActv __asm__("g_7101A6E210"), gStateIctv __asm__("g_7101A6E214");
extern u32 gMessageNone __asm__("g_7101A6E218"), gMessageActv __asm__("g_7101A6E21C"),
    gMessageIctv __asm__("g_7101A6E220"), gMessageXdel __asm__("g_7101A6E224"), gMessageLact __asm__("g_7101A6E228"),
    gMessageTact __asm__("g_7101A6E22C"), gMessageAcmp __asm__("g_7101A6E230"), gMessageIcmp __asm__("g_7101A6E234");
extern bool gRegistered __asm__("g_7101A6FED0");
extern TypeHashAndId g_7101A6E240, g_7101A6E254, g_7101A6E268, g_7101A6E27C;
extern u64a4 g_7101A6FEB4;
extern Guid g_7101A6FEC0;
extern u32 g_7101A6E290;
void Make_7100CF8430(void*) __asm__("Fn_7100CF8430");
void Layout_7100CF8540(void*) __asm__("fn_7100CF8540");

// 0x71012AA750
void Init_012AA750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A6E240.Set(0xF1735348);
    g_7101A6E254.Set(0x8E3F9FA5);
    g_7101A6E268.Set(0x12D934F4);
    g_7101A6E27C.Set(0x69D08E75);
    g_7101A6E290 = 0;
    g_7101A6FEB4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6FEC0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    gRegistered = RegisterLocalType(0x1443ADB3, Make_7100CF8430, Layout_7100CF8540);  // hot
}
