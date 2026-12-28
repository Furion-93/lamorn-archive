// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4F50"), gLinkThka __asm__("g_71019A4F54"), gLinkComp __asm__("g_71019A4F58"),
    gLinkTemp __asm__("g_71019A4F5C");
extern u32 gStateNone __asm__("g_71019A4F60"), gStateActv __asm__("g_71019A4F64"), gStateIctv __asm__("g_71019A4F68");
extern u32 gMessageNone __asm__("g_71019A4F6C"), gMessageActv __asm__("g_71019A4F70"),
    gMessageIctv __asm__("g_71019A4F74"), gMessageXdel __asm__("g_71019A4F78"), gMessageLact __asm__("g_71019A4F7C"),
    gMessageTact __asm__("g_71019A4F80"), gMessageAcmp __asm__("g_71019A4F84"), gMessageIcmp __asm__("g_71019A4F88");
extern bool gRegistered __asm__("g_71019A4F8C");
void Make_7100B0DA20(void*) __asm__("Fn_7100B0DA20");
void Layout_7100AE9EE0(void*) __asm__("Fn_7100AE9EE0");

// 0x710115EE20
void Init_0115EE20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5DC52BFC, Make_7100B0DA20, Layout_7100AE9EE0);  // hot
}
