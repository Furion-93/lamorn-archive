// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A6EAC"), gLinkThka __asm__("g_71019A6EB0"), gLinkComp __asm__("g_71019A6EB4"),
    gLinkTemp __asm__("g_71019A6EB8");
extern u32 gStateNone __asm__("g_71019A6EBC"), gStateActv __asm__("g_71019A6EC0"), gStateIctv __asm__("g_71019A6EC4");
extern u32 gMessageNone __asm__("g_71019A6EC8"), gMessageActv __asm__("g_71019A6ECC"),
    gMessageIctv __asm__("g_71019A6ED0"), gMessageXdel __asm__("g_71019A6ED4"), gMessageLact __asm__("g_71019A6ED8"),
    gMessageTact __asm__("g_71019A6EDC"), gMessageAcmp __asm__("g_71019A6EE0"), gMessageIcmp __asm__("g_71019A6EE4");
extern bool gRegistered __asm__("g_71019A6EE8");
void Make_71007ADC00(void*) __asm__("Fn_71007ADC00");
void Layout_71006DCE20(void*) __asm__("Fn_71006DCE20");

// 0x7101163B70
void Init_01163B70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDE4E313A, Make_71007ADC00, Layout_71006DCE20);  // hot
}
