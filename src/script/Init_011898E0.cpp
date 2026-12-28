// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB838"), gLinkThka __asm__("g_71019AB83C"), gLinkComp __asm__("g_71019AB840"),
    gLinkTemp __asm__("g_71019AB844");
extern u32 gStateNone __asm__("g_71019AB848"), gStateActv __asm__("g_71019AB84C"), gStateIctv __asm__("g_71019AB850");
extern u32 gMessageNone __asm__("g_71019AB854"), gMessageActv __asm__("g_71019AB858"),
    gMessageIctv __asm__("g_71019AB85C"), gMessageXdel __asm__("g_71019AB860"), gMessageLact __asm__("g_71019AB864"),
    gMessageTact __asm__("g_71019AB868"), gMessageAcmp __asm__("g_71019AB86C"), gMessageIcmp __asm__("g_71019AB870");
extern bool gRegistered __asm__("g_71019AB874");
void Make_7100573530(void*) __asm__("Fn_7100573530");
void Layout_71006628D0(void*) __asm__("Fn_71006628D0");

// 0x71011898E0
void Init_011898E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x91ADF011, Make_7100573530, Layout_71006628D0);  // hot
}
