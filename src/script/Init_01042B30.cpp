// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974D68"), gLinkThka __asm__("g_7101974D6C"), gLinkComp __asm__("g_7101974D70"),
    gLinkTemp __asm__("g_7101974D74");
extern u32 gStateNone __asm__("g_7101974D78"), gStateActv __asm__("g_7101974D7C"), gStateIctv __asm__("g_7101974D80");
extern u32 gMessageNone __asm__("g_7101974D84"), gMessageActv __asm__("g_7101974D88"),
    gMessageIctv __asm__("g_7101974D8C"), gMessageXdel __asm__("g_7101974D90"), gMessageLact __asm__("g_7101974D94"),
    gMessageTact __asm__("g_7101974D98"), gMessageAcmp __asm__("g_7101974D9C"), gMessageIcmp __asm__("g_7101974DA0");
extern bool gRegistered __asm__("g_7101974DA4");
void Make_7101042560(void*) __asm__("Fn_7101042560");
void Layout_7101042600(void*) __asm__("Fn_7101042600");

// 0x7101042B30
void Init_01042B30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6C015DB9, Make_7101042560, Layout_7101042600);  // hot
}
