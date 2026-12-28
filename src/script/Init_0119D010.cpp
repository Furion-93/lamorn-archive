// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABDB8"), gLinkThka __asm__("g_71019ABDBC"), gLinkComp __asm__("g_71019ABDC0"),
    gLinkTemp __asm__("g_71019ABDC4");
extern u32 gStateNone __asm__("g_71019ABDC8"), gStateActv __asm__("g_71019ABDCC"), gStateIctv __asm__("g_71019ABDD0");
extern u32 gMessageNone __asm__("g_71019ABDD4"), gMessageActv __asm__("g_71019ABDD8"),
    gMessageIctv __asm__("g_71019ABDDC"), gMessageXdel __asm__("g_71019ABDE0"), gMessageLact __asm__("g_71019ABDE4"),
    gMessageTact __asm__("g_71019ABDE8"), gMessageAcmp __asm__("g_71019ABDEC"), gMessageIcmp __asm__("g_71019ABDF0");
extern bool gRegistered __asm__("g_71019ABDF4");
void Make_71006BB610(void*) __asm__("Fn_71006BB610");
void Layout_7100735530(void*) __asm__("Fn_7100735530");

// 0x710119D010
void Init_0119D010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFA165299, Make_71006BB610, Layout_7100735530);  // hot
}
