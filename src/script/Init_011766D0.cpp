// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB3F8"), gLinkThka __asm__("g_71019AB3FC"), gLinkComp __asm__("g_71019AB400"),
    gLinkTemp __asm__("g_71019AB404");
extern u32 gStateNone __asm__("g_71019AB408"), gStateActv __asm__("g_71019AB40C"), gStateIctv __asm__("g_71019AB410");
extern u32 gMessageNone __asm__("g_71019AB414"), gMessageActv __asm__("g_71019AB418"),
    gMessageIctv __asm__("g_71019AB41C"), gMessageXdel __asm__("g_71019AB420"), gMessageLact __asm__("g_71019AB424"),
    gMessageTact __asm__("g_71019AB428"), gMessageAcmp __asm__("g_71019AB42C"), gMessageIcmp __asm__("g_71019AB430");
extern bool gRegistered __asm__("g_71019AB434");
void Make_7100764AE0(void*) __asm__("Fn_7100764AE0");
void Layout_71007E1E80(void*) __asm__("Fn_71007E1E80");

// 0x71011766D0
void Init_011766D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC63535F1, Make_7100764AE0, Layout_71007E1E80);  // hot
}
