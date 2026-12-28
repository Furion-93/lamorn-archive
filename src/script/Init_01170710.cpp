// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A93F4"), gLinkThka __asm__("g_71019A93F8"), gLinkComp __asm__("g_71019A93FC"),
    gLinkTemp __asm__("g_71019A9400");
extern u32 gStateNone __asm__("g_71019A9404"), gStateActv __asm__("g_71019A9408"), gStateIctv __asm__("g_71019A940C");
extern u32 gMessageNone __asm__("g_71019A9410"), gMessageActv __asm__("g_71019A9414"),
    gMessageIctv __asm__("g_71019A9418"), gMessageXdel __asm__("g_71019A941C"), gMessageLact __asm__("g_71019A9420"),
    gMessageTact __asm__("g_71019A9424"), gMessageAcmp __asm__("g_71019A9428"), gMessageIcmp __asm__("g_71019A942C");
extern bool gRegistered __asm__("g_71019A9430");
void Make_710089E390(void*) __asm__("Fn_710089E390");
void Layout_71008973B0(void*) __asm__("Fn_71008973B0");

// 0x7101170710
void Init_01170710() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x920222E7, Make_710089E390, Layout_71008973B0);  // hot
}
