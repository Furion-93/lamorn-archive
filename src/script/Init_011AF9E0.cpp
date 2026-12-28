// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B3F18"), gLinkThka __asm__("g_71019B3F1C"), gLinkComp __asm__("g_71019B3F20"),
    gLinkTemp __asm__("g_71019B3F24");
extern u32 gStateNone __asm__("g_71019B3F28"), gStateActv __asm__("g_71019B3F2C"), gStateIctv __asm__("g_71019B3F30");
extern u32 gMessageNone __asm__("g_71019B3F34"), gMessageActv __asm__("g_71019B3F38"),
    gMessageIctv __asm__("g_71019B3F3C"), gMessageXdel __asm__("g_71019B3F40"), gMessageLact __asm__("g_71019B3F44"),
    gMessageTact __asm__("g_71019B3F48"), gMessageAcmp __asm__("g_71019B3F4C"), gMessageIcmp __asm__("g_71019B3F50");
extern bool gRegistered __asm__("g_71019B3F54");
void Make_7100B05DC0(void*) __asm__("Fn_7100B05DC0");
void Layout_7100AE9F50(void*) __asm__("Fn_7100AE9F50");

// 0x71011AF9E0
void Init_011AF9E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x00DD4D81, Make_7100B05DC0, Layout_7100AE9F50);  // hot
}
