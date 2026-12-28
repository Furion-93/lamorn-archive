// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019992A4"), gLinkThka __asm__("g_71019992A8"), gLinkComp __asm__("g_71019992AC"),
    gLinkTemp __asm__("g_71019992B0");
extern u32 gStateNone __asm__("g_71019992B4"), gStateActv __asm__("g_71019992B8"), gStateIctv __asm__("g_71019992BC");
extern u32 gMessageNone __asm__("g_71019992C0"), gMessageActv __asm__("g_71019992C4"),
    gMessageIctv __asm__("g_71019992C8"), gMessageXdel __asm__("g_71019992CC"), gMessageLact __asm__("g_71019992D0"),
    gMessageTact __asm__("g_71019992D4"), gMessageAcmp __asm__("g_71019992D8"), gMessageIcmp __asm__("g_71019992DC");
extern bool gRegistered __asm__("g_71019992E0");
void Make_7100C7D2E0(void*) __asm__("Fn_7100C7D2E0");
void Layout_7101137740(void*) __asm__("fn_7101137740");

// 0x7101137DC0
void Init_01137DC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x29BE1666, Make_7100C7D2E0, Layout_7101137740);  // hot
}
