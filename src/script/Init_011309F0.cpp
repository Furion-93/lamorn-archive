// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998F14"), gLinkThka __asm__("g_7101998F18"), gLinkComp __asm__("g_7101998F1C"),
    gLinkTemp __asm__("g_7101998F20");
extern u32 gStateNone __asm__("g_7101998F24"), gStateActv __asm__("g_7101998F28"), gStateIctv __asm__("g_7101998F2C");
extern u32 gMessageNone __asm__("g_7101998F30"), gMessageActv __asm__("g_7101998F34"),
    gMessageIctv __asm__("g_7101998F38"), gMessageXdel __asm__("g_7101998F3C"), gMessageLact __asm__("g_7101998F40"),
    gMessageTact __asm__("g_7101998F44"), gMessageAcmp __asm__("g_7101998F48"), gMessageIcmp __asm__("g_7101998F4C");
extern bool gRegistered __asm__("g_7101998F50");
extern f32 g_7101998F0C, g_7101998F10;
void Make_71011301A0(void*) __asm__("Fn_71011301A0");
void Layout_7101130240(void*) __asm__("Fn_7101130240");

// 0x71011309F0
void Init_011309F0() {
    g_7101998F0C = 0.17453292f;  // 10 degrees
    g_7101998F10 = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x10803412, Make_71011301A0, Layout_7101130240);  // hot
}
