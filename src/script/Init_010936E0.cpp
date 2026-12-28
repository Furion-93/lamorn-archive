// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197EF70"), gLinkThka __asm__("g_710197EF74"), gLinkComp __asm__("g_710197EF78"),
    gLinkTemp __asm__("g_710197EF7C");
extern u32 gStateNone __asm__("g_710197EF80"), gStateActv __asm__("g_710197EF84"), gStateIctv __asm__("g_710197EF88");
extern u32 gMessageNone __asm__("g_710197EF8C"), gMessageActv __asm__("g_710197EF90"),
    gMessageIctv __asm__("g_710197EF94"), gMessageXdel __asm__("g_710197EF98"), gMessageLact __asm__("g_710197EF9C"),
    gMessageTact __asm__("g_710197EFA0"), gMessageAcmp __asm__("g_710197EFA4"), gMessageIcmp __asm__("g_710197EFA8");
extern bool gRegistered __asm__("g_710197EFAC");
void Make_7100C60340(void*) __asm__("fn_7100C60340");
void Layout_7100C60480(void*) __asm__("fn_7100C60480");

// 0x71010936E0
void Init_010936E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x19E71FDA, Make_7100C60340, Layout_7100C60480);  // hot
}
