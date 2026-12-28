// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABBF8"), gLinkThka __asm__("g_71019ABBFC"), gLinkComp __asm__("g_71019ABC00"),
    gLinkTemp __asm__("g_71019ABC04");
extern u32 gStateNone __asm__("g_71019ABC08"), gStateActv __asm__("g_71019ABC0C"), gStateIctv __asm__("g_71019ABC10");
extern u32 gMessageNone __asm__("g_71019ABC14"), gMessageActv __asm__("g_71019ABC18"),
    gMessageIctv __asm__("g_71019ABC1C"), gMessageXdel __asm__("g_71019ABC20"), gMessageLact __asm__("g_71019ABC24"),
    gMessageTact __asm__("g_71019ABC28"), gMessageAcmp __asm__("g_71019ABC2C"), gMessageIcmp __asm__("g_71019ABC30");
extern bool gRegistered __asm__("g_71019ABC34");
void Make_7100636D40(void*) __asm__("Fn_7100636D40");
void Layout_71007917F0(void*) __asm__("Fn_71007917F0");

// 0x7101198C10
void Init_01198C10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7F4F6E1E, Make_7100636D40, Layout_71007917F0);  // hot
}
