// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8EC6C"), gLinkThka __asm__("g_7101A8EC70"), gLinkComp __asm__("g_7101A8EC74"),
    gLinkTemp __asm__("g_7101A8EC78");
extern u32 gStateNone __asm__("g_7101A8EC7C"), gStateActv __asm__("g_7101A8EC80"), gStateIctv __asm__("g_7101A8EC84");
extern u32 gMessageNone __asm__("g_7101A8EC88"), gMessageActv __asm__("g_7101A8EC8C"),
    gMessageIctv __asm__("g_7101A8EC90"), gMessageXdel __asm__("g_7101A8EC94"), gMessageLact __asm__("g_7101A8EC98"),
    gMessageTact __asm__("g_7101A8EC9C"), gMessageAcmp __asm__("g_7101A8ECA0"), gMessageIcmp __asm__("g_7101A8ECA4");
extern bool gRegistered __asm__("g_7101A8ECA8");
void Make_71006C1470(void*) __asm__("Fn_71006C1470");
void Layout_71005DD840(void*) __asm__("Fn_71005DD840");

// 0x7101304DE0
void Init_01304DE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xB26D828C, Make_71006C1470, Layout_71005DD840);  // hot
}
