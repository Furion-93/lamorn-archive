// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4E08"), gLinkThka __asm__("g_71019A4E0C"), gLinkComp __asm__("g_71019A4E10"),
    gLinkTemp __asm__("g_71019A4E14");
extern u32 gStateNone __asm__("g_71019A4E18"), gStateActv __asm__("g_71019A4E1C"), gStateIctv __asm__("g_71019A4E20");
extern u32 gMessageNone __asm__("g_71019A4E24"), gMessageActv __asm__("g_71019A4E28"),
    gMessageIctv __asm__("g_71019A4E2C"), gMessageXdel __asm__("g_71019A4E30"), gMessageLact __asm__("g_71019A4E34"),
    gMessageTact __asm__("g_71019A4E38"), gMessageAcmp __asm__("g_71019A4E3C"), gMessageIcmp __asm__("g_71019A4E40");
extern bool gRegistered __asm__("g_71019A4E44");
void Make_7100C86F90(void*) __asm__("Fn_7100C86F90");
void Layout_7100C870A0(void*) __asm__("fn_7100C870A0");

// 0x710115C4B0
void Init_0115C4B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2A5E29B8, Make_7100C86F90, Layout_7100C870A0);  // hot
}
