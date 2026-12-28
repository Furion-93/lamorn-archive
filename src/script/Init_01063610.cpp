// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019762B0"), gLinkThka __asm__("g_71019762B4"), gLinkComp __asm__("g_71019762B8"),
    gLinkTemp __asm__("g_71019762BC");
extern u32 gStateNone __asm__("g_71019762C0"), gStateActv __asm__("g_71019762C4"), gStateIctv __asm__("g_71019762C8");
extern u32 gMessageNone __asm__("g_71019762CC"), gMessageActv __asm__("g_71019762D0"),
    gMessageIctv __asm__("g_71019762D4"), gMessageXdel __asm__("g_71019762D8"), gMessageLact __asm__("g_71019762DC"),
    gMessageTact __asm__("g_71019762E0"), gMessageAcmp __asm__("g_71019762E4"), gMessageIcmp __asm__("g_71019762E8");
extern bool gRegistered __asm__("g_71019762EC");
void Make_7100C54F00(void*) __asm__("Fn_7100C54F00");
void Layout_7101063140(void*) __asm__("fn_7101063140");

// 0x7101063610
void Init_01063610() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB41EE63E, Make_7100C54F00, Layout_7101063140);  // hot
}
