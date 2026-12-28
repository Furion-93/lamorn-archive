// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976170"), gLinkThka __asm__("g_7101976174"), gLinkComp __asm__("g_7101976178"),
    gLinkTemp __asm__("g_710197617C");
extern u32 gStateNone __asm__("g_7101976180"), gStateActv __asm__("g_7101976184"), gStateIctv __asm__("g_7101976188");
extern u32 gMessageNone __asm__("g_710197618C"), gMessageActv __asm__("g_7101976190"),
    gMessageIctv __asm__("g_7101976194"), gMessageXdel __asm__("g_7101976198"), gMessageLact __asm__("g_710197619C"),
    gMessageTact __asm__("g_71019761A0"), gMessageAcmp __asm__("g_71019761A4"), gMessageIcmp __asm__("g_71019761A8");
extern bool gRegistered __asm__("g_71019761AC");
void Make_7100737390(void*) __asm__("Fn_7100737390");
void Layout_71007306C0(void*) __asm__("Fn_71007306C0");

// 0x7101061310
void Init_01061310() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x19BD33BA, Make_7100737390, Layout_71007306C0);  // hot
}
