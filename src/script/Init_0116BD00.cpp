// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A9054"), gLinkThka __asm__("g_71019A9058"), gLinkComp __asm__("g_71019A905C"),
    gLinkTemp __asm__("g_71019A9060");
extern u32 gStateNone __asm__("g_71019A9064"), gStateActv __asm__("g_71019A9068"), gStateIctv __asm__("g_71019A906C");
extern u32 gMessageNone __asm__("g_71019A9070"), gMessageActv __asm__("g_71019A9074"),
    gMessageIctv __asm__("g_71019A9078"), gMessageXdel __asm__("g_71019A907C"), gMessageLact __asm__("g_71019A9080"),
    gMessageTact __asm__("g_71019A9084"), gMessageAcmp __asm__("g_71019A9088"), gMessageIcmp __asm__("g_71019A908C");
extern bool gRegistered __asm__("g_71019A9090");
void Make_7100C8D0D0(void*) __asm__("Fn_7100C8D0D0");
void Layout_7100C8D1D0(void*) __asm__("fn_7100C8D1D0");

// 0x710116BD00
void Init_0116BD00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBDA5EF31, Make_7100C8D0D0, Layout_7100C8D1D0);  // hot
}
