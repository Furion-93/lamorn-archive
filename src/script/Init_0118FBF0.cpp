// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB9B8"), gLinkThka __asm__("g_71019AB9BC"), gLinkComp __asm__("g_71019AB9C0"),
    gLinkTemp __asm__("g_71019AB9C4");
extern u32 gStateNone __asm__("g_71019AB9C8"), gStateActv __asm__("g_71019AB9CC"), gStateIctv __asm__("g_71019AB9D0");
extern u32 gMessageNone __asm__("g_71019AB9D4"), gMessageActv __asm__("g_71019AB9D8"),
    gMessageIctv __asm__("g_71019AB9DC"), gMessageXdel __asm__("g_71019AB9E0"), gMessageLact __asm__("g_71019AB9E4"),
    gMessageTact __asm__("g_71019AB9E8"), gMessageAcmp __asm__("g_71019AB9EC"), gMessageIcmp __asm__("g_71019AB9F0");
extern bool gRegistered __asm__("g_71019AB9F4");
void Make_71008F6910(void*) __asm__("Fn_71008F6910");
void Layout_7100945D70(void*) __asm__("Fn_7100945D70");

// 0x710118FBF0
void Init_0118FBF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE88411C5, Make_71008F6910, Layout_7100945D70);  // hot
}
