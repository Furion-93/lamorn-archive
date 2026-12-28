// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197496C"), gLinkThka __asm__("g_7101974970"), gLinkComp __asm__("g_7101974974"),
    gLinkTemp __asm__("g_7101974978");
extern u32 gStateNone __asm__("g_710197497C"), gStateActv __asm__("g_7101974980"), gStateIctv __asm__("g_7101974984");
extern u32 gMessageNone __asm__("g_7101974988"), gMessageActv __asm__("g_710197498C"),
    gMessageIctv __asm__("g_7101974990"), gMessageXdel __asm__("g_7101974994"), gMessageLact __asm__("g_7101974998"),
    gMessageTact __asm__("g_710197499C"), gMessageAcmp __asm__("g_71019749A0"), gMessageIcmp __asm__("g_71019749A4");
extern bool gRegistered __asm__("g_71019749A8");
void Make_710103C110(void*) __asm__("Fn_710103C110");
void Layout_710103C1B0(void*) __asm__("Fn_710103C1B0");

// 0x710103C8A0
void Init_0103C8A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x05DDA4A8, Make_710103C110, Layout_710103C1B0);  // hot
}
