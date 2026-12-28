// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDDCC"), gLinkThka __asm__("g_71019BDDD0"), gLinkComp __asm__("g_71019BDDD4"),
    gLinkTemp __asm__("g_71019BDDD8");
extern u32 gStateNone __asm__("g_71019BDDDC"), gStateActv __asm__("g_71019BDDE0"), gStateIctv __asm__("g_71019BDDE4");
extern u32 gMessageNone __asm__("g_71019BDDE8"), gMessageActv __asm__("g_71019BDDEC"),
    gMessageIctv __asm__("g_71019BDDF0"), gMessageXdel __asm__("g_71019BDDF4"), gMessageLact __asm__("g_71019BDDF8"),
    gMessageTact __asm__("g_71019BDDFC"), gMessageAcmp __asm__("g_71019BDE00"), gMessageIcmp __asm__("g_71019BDE04");
extern bool gRegistered __asm__("g_71019BDE08");
void Make_7100A40BC0(void*) __asm__("Fn_7100A40BC0");
void Layout_71009D8F50(void*) __asm__("Fn_71009D8F50");

// 0x71011C8690
void Init_011C8690() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCA41DE51, Make_7100A40BC0, Layout_71009D8F50);  // hot
}
