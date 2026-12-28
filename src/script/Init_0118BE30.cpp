// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB8B8"), gLinkThka __asm__("g_71019AB8BC"), gLinkComp __asm__("g_71019AB8C0"),
    gLinkTemp __asm__("g_71019AB8C4");
extern u32 gStateNone __asm__("g_71019AB8C8"), gStateActv __asm__("g_71019AB8CC"), gStateIctv __asm__("g_71019AB8D0");
extern u32 gMessageNone __asm__("g_71019AB8D4"), gMessageActv __asm__("g_71019AB8D8"),
    gMessageIctv __asm__("g_71019AB8DC"), gMessageXdel __asm__("g_71019AB8E0"), gMessageLact __asm__("g_71019AB8E4"),
    gMessageTact __asm__("g_71019AB8E8"), gMessageAcmp __asm__("g_71019AB8EC"), gMessageIcmp __asm__("g_71019AB8F0");
extern bool gRegistered __asm__("g_71019AB8F4");
void Make_710118AD00(void*) __asm__("Fn_710118AD00");
void Layout_710118ADA0(void*) __asm__("Fn_710118ADA0");

// 0x710118BE30
void Init_0118BE30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE253E77D, Make_710118AD00, Layout_710118ADA0);  // hot
}
