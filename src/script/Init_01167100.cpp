// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A8E0C"), gLinkThka __asm__("g_71019A8E10"), gLinkComp __asm__("g_71019A8E14"),
    gLinkTemp __asm__("g_71019A8E18");
extern u32 gStateNone __asm__("g_71019A8E1C"), gStateActv __asm__("g_71019A8E20"), gStateIctv __asm__("g_71019A8E24");
extern u32 gMessageNone __asm__("g_71019A8E28"), gMessageActv __asm__("g_71019A8E2C"),
    gMessageIctv __asm__("g_71019A8E30"), gMessageXdel __asm__("g_71019A8E34"), gMessageLact __asm__("g_71019A8E38"),
    gMessageTact __asm__("g_71019A8E3C"), gMessageAcmp __asm__("g_71019A8E40"), gMessageIcmp __asm__("g_71019A8E44");
extern bool gRegistered __asm__("g_71019A8E48");
void Make_7101166800(void*) __asm__("Fn_7101166800");
void Layout_71011668A0(void*) __asm__("Fn_71011668A0");

// 0x7101167100
void Init_01167100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE6C4CFEA, Make_7101166800, Layout_71011668A0);  // hot
}
