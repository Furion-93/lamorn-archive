// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019789BC"), gLinkThka __asm__("g_71019789C0"), gLinkComp __asm__("g_71019789C4"),
    gLinkTemp __asm__("g_71019789C8");
extern u32 gStateNone __asm__("g_71019789CC"), gStateActv __asm__("g_71019789D0"), gStateIctv __asm__("g_71019789D4");
extern u32 gMessageNone __asm__("g_71019789D8"), gMessageActv __asm__("g_71019789DC"),
    gMessageIctv __asm__("g_71019789E0"), gMessageXdel __asm__("g_71019789E4"), gMessageLact __asm__("g_71019789E8"),
    gMessageTact __asm__("g_71019789EC"), gMessageAcmp __asm__("g_71019789F0"), gMessageIcmp __asm__("g_71019789F4");
extern bool gRegistered __asm__("g_71019789F8");
void Make_7100C57230(void*) __asm__("Fn_7100C57230");
void Layout_7100C57330(void*) __asm__("fn_7100C57330");

// 0x71010759F0
void Init_010759F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF1BE1936, Make_7100C57230, Layout_7100C57330);  // hot
}
