// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975AB8"), gLinkThka __asm__("g_7101975ABC"), gLinkComp __asm__("g_7101975AC0"),
    gLinkTemp __asm__("g_7101975AC4");
extern u32 gStateNone __asm__("g_7101975AC8"), gStateActv __asm__("g_7101975ACC"), gStateIctv __asm__("g_7101975AD0");
extern u32 gMessageNone __asm__("g_7101975AD4"), gMessageActv __asm__("g_7101975AD8"),
    gMessageIctv __asm__("g_7101975ADC"), gMessageXdel __asm__("g_7101975AE0"), gMessageLact __asm__("g_7101975AE4"),
    gMessageTact __asm__("g_7101975AE8"), gMessageAcmp __asm__("g_7101975AEC"), gMessageIcmp __asm__("g_7101975AF0");
extern bool gRegistered __asm__("g_7101975AF4");
void Make_7100858DC0(void*) __asm__("Fn_7100858DC0");
void Layout_71007837B0(void*) __asm__("Fn_71007837B0");

// 0x71010579F0
void Init_010579F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x781CF6A7, Make_7100858DC0, Layout_71007837B0);  // hot
}
