// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019873A8"), gLinkThka __asm__("g_71019873AC"), gLinkComp __asm__("g_71019873B0"),
    gLinkTemp __asm__("g_71019873B4");
extern u32 gStateNone __asm__("g_71019873B8"), gStateActv __asm__("g_71019873BC"), gStateIctv __asm__("g_71019873C0");
extern u32 gMessageNone __asm__("g_71019873C4"), gMessageActv __asm__("g_71019873C8"),
    gMessageIctv __asm__("g_71019873CC"), gMessageXdel __asm__("g_71019873D0"), gMessageLact __asm__("g_71019873D4"),
    gMessageTact __asm__("g_71019873D8"), gMessageAcmp __asm__("g_71019873DC"), gMessageIcmp __asm__("g_71019873E0");
extern bool gRegistered __asm__("g_71019873E4");
void Make_7100C67530(void*) __asm__("Fn_7100C67530");
void Layout_7100C67630(void*) __asm__("fn_7100C67630");

// 0x71010B8080
void Init_010B8080() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF598B4B0, Make_7100C67530, Layout_7100C67630);  // hot
}
