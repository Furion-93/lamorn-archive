// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB5B8"), gLinkThka __asm__("g_71019AB5BC"), gLinkComp __asm__("g_71019AB5C0"),
    gLinkTemp __asm__("g_71019AB5C4");
extern u32 gStateNone __asm__("g_71019AB5C8"), gStateActv __asm__("g_71019AB5CC"), gStateIctv __asm__("g_71019AB5D0");
extern u32 gMessageNone __asm__("g_71019AB5D4"), gMessageActv __asm__("g_71019AB5D8"),
    gMessageIctv __asm__("g_71019AB5DC"), gMessageXdel __asm__("g_71019AB5E0"), gMessageLact __asm__("g_71019AB5E4"),
    gMessageTact __asm__("g_71019AB5E8"), gMessageAcmp __asm__("g_71019AB5EC"), gMessageIcmp __asm__("g_71019AB5F0");
extern bool gRegistered __asm__("g_71019AB5F4");
void Make_71006E7CD0(void*) __asm__("Fn_71006E7CD0");
void Layout_71007E20E0(void*) __asm__("Fn_71007E20E0");

// 0x710117D2E0
void Init_0117D2E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF14FEA41, Make_71006E7CD0, Layout_71007E20E0);  // hot
}
