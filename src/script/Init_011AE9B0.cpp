// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B3E58"), gLinkThka __asm__("g_71019B3E5C"), gLinkComp __asm__("g_71019B3E60"),
    gLinkTemp __asm__("g_71019B3E64");
extern u32 gStateNone __asm__("g_71019B3E68"), gStateActv __asm__("g_71019B3E6C"), gStateIctv __asm__("g_71019B3E70");
extern u32 gMessageNone __asm__("g_71019B3E74"), gMessageActv __asm__("g_71019B3E78"),
    gMessageIctv __asm__("g_71019B3E7C"), gMessageXdel __asm__("g_71019B3E80"), gMessageLact __asm__("g_71019B3E84"),
    gMessageTact __asm__("g_71019B3E88"), gMessageAcmp __asm__("g_71019B3E8C"), gMessageIcmp __asm__("g_71019B3E90");
extern bool gRegistered __asm__("g_71019B3E94");
void Make_71011ADF90(void*) __asm__("Fn_71011ADF90");
void Layout_71011AE030(void*) __asm__("Fn_71011AE030");

// 0x71011AE9B0
void Init_011AE9B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4A38AFA7, Make_71011ADF90, Layout_71011AE030);  // hot
}
