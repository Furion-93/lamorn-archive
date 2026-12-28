// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A888"), gLinkThka __asm__("g_7101A8A88C"), gLinkComp __asm__("g_7101A8A890"),
    gLinkTemp __asm__("g_7101A8A894");
extern u32 gStateNone __asm__("g_7101A8A898"), gStateActv __asm__("g_7101A8A89C"), gStateIctv __asm__("g_7101A8A8A0");
extern u32 gMessageNone __asm__("g_7101A8A8A4"), gMessageActv __asm__("g_7101A8A8A8"),
    gMessageIctv __asm__("g_7101A8A8AC"), gMessageXdel __asm__("g_7101A8A8B0"), gMessageLact __asm__("g_7101A8A8B4"),
    gMessageTact __asm__("g_7101A8A8B8"), gMessageAcmp __asm__("g_7101A8A8BC"), gMessageIcmp __asm__("g_7101A8A8C0");
extern bool gRegistered __asm__("g_7101A8A8C4");
void Make_7100A01A90(void*) __asm__("Fn_7100A01A90");
void Layout_7100A69F00(void*) __asm__("Fn_7100A69F00");

// 0x71012EF840
void Init_012EF840() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBE336082, Make_7100A01A90, Layout_7100A69F00);  // hot
}
