// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998ECC"), gLinkThka __asm__("g_7101998ED0"), gLinkComp __asm__("g_7101998ED4"),
    gLinkTemp __asm__("g_7101998ED8");
extern u32 gStateNone __asm__("g_7101998EDC"), gStateActv __asm__("g_7101998EE0"), gStateIctv __asm__("g_7101998EE4");
extern u32 gMessageNone __asm__("g_7101998EE8"), gMessageActv __asm__("g_7101998EEC"),
    gMessageIctv __asm__("g_7101998EF0"), gMessageXdel __asm__("g_7101998EF4"), gMessageLact __asm__("g_7101998EF8"),
    gMessageTact __asm__("g_7101998EFC"), gMessageAcmp __asm__("g_7101998F00"), gMessageIcmp __asm__("g_7101998F04");
extern bool gRegistered __asm__("g_7101998F08");
void Make_7100A11730(void*) __asm__("Fn_7100A11730");
void Layout_7100A0CF90(void*) __asm__("Fn_7100A0CF90");

// 0x7101130010
void Init_01130010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5BEFA257, Make_7100A11730, Layout_7100A0CF90);  // hot
}
