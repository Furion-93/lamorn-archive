// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A9434"), gLinkThka __asm__("g_71019A9438"), gLinkComp __asm__("g_71019A943C"),
    gLinkTemp __asm__("g_71019A9440");
extern u32 gStateNone __asm__("g_71019A9444"), gStateActv __asm__("g_71019A9448"), gStateIctv __asm__("g_71019A944C");
extern u32 gMessageNone __asm__("g_71019A9450"), gMessageActv __asm__("g_71019A9454"),
    gMessageIctv __asm__("g_71019A9458"), gMessageXdel __asm__("g_71019A945C"), gMessageLact __asm__("g_71019A9460"),
    gMessageTact __asm__("g_71019A9464"), gMessageAcmp __asm__("g_71019A9468"), gMessageIcmp __asm__("g_71019A946C");
extern bool gRegistered __asm__("g_71019A9470");
void Make_7100C8E230(void*) __asm__("Fn_7100C8E230");
void Layout_71011708A0(void*) __asm__("fn_71011708A0");

// 0x7101170E60
void Init_01170E60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x49F0E94B, Make_7100C8E230, Layout_71011708A0);  // hot
}
