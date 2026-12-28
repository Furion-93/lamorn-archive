// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A6E1BC"), gLinkThka __asm__("g_7101A6E1C0"), gLinkComp __asm__("g_7101A6E1C4"),
    gLinkTemp __asm__("g_7101A6E1C8");
extern u32 gStateNone __asm__("g_7101A6E1CC"), gStateActv __asm__("g_7101A6E1D0"), gStateIctv __asm__("g_7101A6E1D4");
extern u32 gMessageNone __asm__("g_7101A6E1D8"), gMessageActv __asm__("g_7101A6E1DC"),
    gMessageIctv __asm__("g_7101A6E1E0"), gMessageXdel __asm__("g_7101A6E1E4"), gMessageLact __asm__("g_7101A6E1E8"),
    gMessageTact __asm__("g_7101A6E1EC"), gMessageAcmp __asm__("g_7101A6E1F0"), gMessageIcmp __asm__("g_7101A6E1F4");
extern bool gRegistered __asm__("g_7101A6E1F8");
void Make_7100CF7F80(void*) __asm__("Fn_7100CF7F80");
void Layout_7100CF8080(void*) __asm__("fn_7100CF8080");

// 0x71012AA100
void Init_012AA100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xDBF9BD46, Make_7100CF7F80, Layout_7100CF8080);  // hot
}
