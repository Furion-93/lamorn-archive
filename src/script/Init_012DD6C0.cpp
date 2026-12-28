// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A82EE0"), gLinkThka __asm__("g_7101A82EE4"), gLinkComp __asm__("g_7101A82EE8"),
    gLinkTemp __asm__("g_7101A82EEC");
extern u32 gStateNone __asm__("g_7101A82EF0"), gStateActv __asm__("g_7101A82EF4"), gStateIctv __asm__("g_7101A82EF8");
extern u32 gMessageNone __asm__("g_7101A82EFC"), gMessageActv __asm__("g_7101A82F00"),
    gMessageIctv __asm__("g_7101A82F04"), gMessageXdel __asm__("g_7101A82F08"), gMessageLact __asm__("g_7101A82F0C"),
    gMessageTact __asm__("g_7101A82F10"), gMessageAcmp __asm__("g_7101A82F14"), gMessageIcmp __asm__("g_7101A82F18");
extern bool gRegistered __asm__("g_7101A82F1C");
void Make_7100A0E050(void*) __asm__("Fn_7100A0E050");
void Layout_7100991390(void*) __asm__("Fn_7100991390");

// 0x71012DD6C0
void Init_012DD6C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xC7380EB6, Make_7100A0E050, Layout_7100991390);  // hot
}
