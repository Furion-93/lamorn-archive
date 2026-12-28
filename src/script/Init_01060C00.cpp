// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976130"), gLinkThka __asm__("g_7101976134"), gLinkComp __asm__("g_7101976138"),
    gLinkTemp __asm__("g_710197613C");
extern u32 gStateNone __asm__("g_7101976140"), gStateActv __asm__("g_7101976144"), gStateIctv __asm__("g_7101976148");
extern u32 gMessageNone __asm__("g_710197614C"), gMessageActv __asm__("g_7101976150"),
    gMessageIctv __asm__("g_7101976154"), gMessageXdel __asm__("g_7101976158"), gMessageLact __asm__("g_710197615C"),
    gMessageTact __asm__("g_7101976160"), gMessageAcmp __asm__("g_7101976164"), gMessageIcmp __asm__("g_7101976168");
extern bool gRegistered __asm__("g_710197616C");
void Make_71008F9320(void*) __asm__("Fn_71008F9320");
void Layout_7100824EC0(void*) __asm__("Fn_7100824EC0");

// 0x7101060C00
void Init_01060C00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB4D92C46, Make_71008F9320, Layout_7100824EC0);  // hot
}
