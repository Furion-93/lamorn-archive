// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A6E6C"), gLinkThka __asm__("g_71019A6E70"), gLinkComp __asm__("g_71019A6E74"),
    gLinkTemp __asm__("g_71019A6E78");
extern u32 gStateNone __asm__("g_71019A6E7C"), gStateActv __asm__("g_71019A6E80"), gStateIctv __asm__("g_71019A6E84");
extern u32 gMessageNone __asm__("g_71019A6E88"), gMessageActv __asm__("g_71019A6E8C"),
    gMessageIctv __asm__("g_71019A6E90"), gMessageXdel __asm__("g_71019A6E94"), gMessageLact __asm__("g_71019A6E98"),
    gMessageTact __asm__("g_71019A6E9C"), gMessageAcmp __asm__("g_71019A6EA0"), gMessageIcmp __asm__("g_71019A6EA4");
extern bool gRegistered __asm__("g_71019A6EA8");
void Make_71006AA390(void*) __asm__("Fn_71006AA390");
void Layout_71007F4E20(void*) __asm__("Fn_71007F4E20");

// 0x7101163600
void Init_01163600() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x853D4671, Make_71006AA390, Layout_71007F4E20);  // hot
}
