// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A721B0"), gLinkThka __asm__("g_7101A721B4"), gLinkComp __asm__("g_7101A721B8"),
    gLinkTemp __asm__("g_7101A721BC");
extern u32 gStateNone __asm__("g_7101A721C0"), gStateActv __asm__("g_7101A721C4"), gStateIctv __asm__("g_7101A721C8");
extern u32 gMessageNone __asm__("g_7101A721CC"), gMessageActv __asm__("g_7101A721D0"),
    gMessageIctv __asm__("g_7101A721D4"), gMessageXdel __asm__("g_7101A721D8"), gMessageLact __asm__("g_7101A721DC"),
    gMessageTact __asm__("g_7101A721E0"), gMessageAcmp __asm__("g_7101A721E4"), gMessageIcmp __asm__("g_7101A721E8");
extern bool gRegistered __asm__("g_7101A721EC");
void Make_71009EB200(void*) __asm__("Fn_71009EB200");
void Layout_7100A56370(void*) __asm__("Fn_7100A56370");

// 0x71012BCAF0
void Init_012BCAF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x492513F9, Make_71009EB200, Layout_7100A56370);  // hot
}
