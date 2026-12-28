// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975178"), gLinkThka __asm__("g_710197517C"), gLinkComp __asm__("g_7101975180"),
    gLinkTemp __asm__("g_7101975184");
extern u32 gStateNone __asm__("g_7101975188"), gStateActv __asm__("g_710197518C"), gStateIctv __asm__("g_7101975190");
extern u32 gMessageNone __asm__("g_7101975194"), gMessageActv __asm__("g_7101975198"),
    gMessageIctv __asm__("g_710197519C"), gMessageXdel __asm__("g_71019751A0"), gMessageLact __asm__("g_71019751A4"),
    gMessageTact __asm__("g_71019751A8"), gMessageAcmp __asm__("g_71019751AC"), gMessageIcmp __asm__("g_71019751B0");
extern bool gRegistered __asm__("g_71019751B4");
void Make_7101048D50(void*) __asm__("Fn_7101048D50");
void Layout_7101048DF0(void*) __asm__("Fn_7101048DF0");

// 0x7101049310
void Init_01049310() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4CEAD793, Make_7101048D50, Layout_7101048DF0);  // hot
}
