// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A9474"), gLinkThka __asm__("g_71019A9478"), gLinkComp __asm__("g_71019A947C"),
    gLinkTemp __asm__("g_71019A9480");
extern u32 gStateNone __asm__("g_71019A9484"), gStateActv __asm__("g_71019A9488"), gStateIctv __asm__("g_71019A948C");
extern u32 gMessageNone __asm__("g_71019A9490"), gMessageActv __asm__("g_71019A9494"),
    gMessageIctv __asm__("g_71019A9498"), gMessageXdel __asm__("g_71019A949C"), gMessageLact __asm__("g_71019A94A0"),
    gMessageTact __asm__("g_71019A94A4"), gMessageAcmp __asm__("g_71019A94A8"), gMessageIcmp __asm__("g_71019A94AC");
extern bool gRegistered __asm__("g_71019A94B0");
void Make_7100C8E710(void*) __asm__("Fn_7100C8E710");
void Layout_7101170FF0(void*) __asm__("fn_7101170FF0");

// 0x71011715B0
void Init_011715B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBFB07298, Make_7100C8E710, Layout_7101170FF0);  // hot
}
