// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978BBC"), gLinkThka __asm__("g_7101978BC0"), gLinkComp __asm__("g_7101978BC4"),
    gLinkTemp __asm__("g_7101978BC8");
extern u32 gStateNone __asm__("g_7101978BCC"), gStateActv __asm__("g_7101978BD0"), gStateIctv __asm__("g_7101978BD4");
extern u32 gMessageNone __asm__("g_7101978BD8"), gMessageActv __asm__("g_7101978BDC"),
    gMessageIctv __asm__("g_7101978BE0"), gMessageXdel __asm__("g_7101978BE4"), gMessageLact __asm__("g_7101978BE8"),
    gMessageTact __asm__("g_7101978BEC"), gMessageAcmp __asm__("g_7101978BF0"), gMessageIcmp __asm__("g_7101978BF4");
extern bool gRegistered __asm__("g_7101978BF8");
void Make_7100B0E870(void*) __asm__("Fn_7100B0E870");
void Layout_7100AE9E70(void*) __asm__("Fn_7100AE9E70");

// 0x71010789F0
void Init_010789F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4FA1B01D, Make_7100B0E870, Layout_7100AE9E70);  // hot
}
