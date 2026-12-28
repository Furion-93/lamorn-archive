// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019760B0"), gLinkThka __asm__("g_71019760B4"), gLinkComp __asm__("g_71019760B8"),
    gLinkTemp __asm__("g_71019760BC");
extern u32 gStateNone __asm__("g_71019760C0"), gStateActv __asm__("g_71019760C4"), gStateIctv __asm__("g_71019760C8");
extern u32 gMessageNone __asm__("g_71019760CC"), gMessageActv __asm__("g_71019760D0"),
    gMessageIctv __asm__("g_71019760D4"), gMessageXdel __asm__("g_71019760D8"), gMessageLact __asm__("g_71019760DC"),
    gMessageTact __asm__("g_71019760E0"), gMessageAcmp __asm__("g_71019760E4"), gMessageIcmp __asm__("g_71019760E8");
extern bool gRegistered __asm__("g_71019760EC");
void Make_7100C545C0(void*) __asm__("Fn_7100C545C0");
void SkipPropsSizeAlignB(void*) __asm__("_Z19SkipPropsSizeAlignBR12CInputStream");

// 0x7101060120
void Init_01060120() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x96BCD2CF, Make_7100C545C0, SkipPropsSizeAlignB);  // hot
}
