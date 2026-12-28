// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A742C8"), gLinkThka __asm__("g_7101A742CC"), gLinkComp __asm__("g_7101A742D0"),
    gLinkTemp __asm__("g_7101A742D4");
extern u32 gStateNone __asm__("g_7101A742D8"), gStateActv __asm__("g_7101A742DC"), gStateIctv __asm__("g_7101A742E0");
extern u32 gMessageNone __asm__("g_7101A742E4"), gMessageActv __asm__("g_7101A742E8"),
    gMessageIctv __asm__("g_7101A742EC"), gMessageXdel __asm__("g_7101A742F0"), gMessageLact __asm__("g_7101A742F4"),
    gMessageTact __asm__("g_7101A742F8"), gMessageAcmp __asm__("g_7101A742FC"), gMessageIcmp __asm__("g_7101A74300");
extern bool gRegistered __asm__("g_7101A74304");
void Make_7100A47230(void*) __asm__("Fn_7100A47230");
void Layout_7100A7B9C0(void*) __asm__("Fn_7100A7B9C0");

// 0x71012C59E0
void Init_012C59E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x7B353888, Make_7100A47230, Layout_7100A7B9C0);  // hot
}
