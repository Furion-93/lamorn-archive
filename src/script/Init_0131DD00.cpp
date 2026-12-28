// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A989AC"), gLinkThka __asm__("g_7101A989B0"), gLinkComp __asm__("g_7101A989B4"),
    gLinkTemp __asm__("g_7101A989B8");
extern u32 gStateNone __asm__("g_7101A989BC"), gStateActv __asm__("g_7101A989C0"), gStateIctv __asm__("g_7101A989C4");
extern u32 gMessageNone __asm__("g_7101A989C8"), gMessageActv __asm__("g_7101A989CC"),
    gMessageIctv __asm__("g_7101A989D0"), gMessageXdel __asm__("g_7101A989D4"), gMessageLact __asm__("g_7101A989D8"),
    gMessageTact __asm__("g_7101A989DC"), gMessageAcmp __asm__("g_7101A989E0"), gMessageIcmp __asm__("g_7101A989E4");
extern bool gRegistered __asm__("g_7101A989E8");
void Make_710131D680(void*) __asm__("Fn_710131D680");
void Layout_710131D720(void*) __asm__("Fn_710131D720");

// 0x710131DD00
void Init_0131DD00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xFD9F4E5C, Make_710131D680, Layout_710131D720);  // hot
}
