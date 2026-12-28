// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978D7C"), gLinkThka __asm__("g_7101978D80"), gLinkComp __asm__("g_7101978D84"),
    gLinkTemp __asm__("g_7101978D88");
extern u32 gStateNone __asm__("g_7101978D8C"), gStateActv __asm__("g_7101978D90"), gStateIctv __asm__("g_7101978D94");
extern u32 gMessageNone __asm__("g_7101978D98"), gMessageActv __asm__("g_7101978D9C"),
    gMessageIctv __asm__("g_7101978DA0"), gMessageXdel __asm__("g_7101978DA4"), gMessageLact __asm__("g_7101978DA8"),
    gMessageTact __asm__("g_7101978DAC"), gMessageAcmp __asm__("g_7101978DB0"), gMessageIcmp __asm__("g_7101978DB4");
extern bool gRegistered __asm__("g_7101978DB8");
void Make_7100C58630(void*) __asm__("Fn_7100C58630");
void Layout_710107B600(void*) __asm__("fn_710107B600");

// 0x710107BBC0
void Init_0107BBC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5FD86DF6, Make_7100C58630, Layout_710107B600);  // hot
}
