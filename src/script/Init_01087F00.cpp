// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019791C8"), gLinkThka __asm__("g_71019791CC"), gLinkComp __asm__("g_71019791D0"),
    gLinkTemp __asm__("g_71019791D4");
extern u32 gStateNone __asm__("g_71019791D8"), gStateActv __asm__("g_71019791DC"), gStateIctv __asm__("g_71019791E0");
extern u32 gMessageNone __asm__("g_71019791E4"), gMessageActv __asm__("g_71019791E8"),
    gMessageIctv __asm__("g_71019791EC"), gMessageXdel __asm__("g_71019791F0"), gMessageLact __asm__("g_71019791F4"),
    gMessageTact __asm__("g_71019791F8"), gMessageAcmp __asm__("g_71019791FC"), gMessageIcmp __asm__("g_7101979200");
extern bool gRegistered __asm__("g_7101979204");
void Make_7100C5B6E0(void*) __asm__("Fn_7100C5B6E0");
void Layout_7100C5B820(void*) __asm__("fn_7100C5B820");

// 0x7101087F00
void Init_01087F00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x902FC026, Make_7100C5B6E0, Layout_7100C5B820);  // hot
}
