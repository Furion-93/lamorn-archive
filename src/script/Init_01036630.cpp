// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019744F0"), gLinkThka __asm__("g_71019744F4"), gLinkComp __asm__("g_71019744F8"),
    gLinkTemp __asm__("g_71019744FC");
extern u32 gStateNone __asm__("g_7101974500"), gStateActv __asm__("g_7101974504"), gStateIctv __asm__("g_7101974508");
extern u32 gMessageNone __asm__("g_710197450C"), gMessageActv __asm__("g_7101974510"),
    gMessageIctv __asm__("g_7101974514"), gMessageXdel __asm__("g_7101974518"), gMessageLact __asm__("g_710197451C"),
    gMessageTact __asm__("g_7101974520"), gMessageAcmp __asm__("g_7101974524"), gMessageIcmp __asm__("g_7101974528");
extern bool gRegistered __asm__("g_710197452C");
void Make_710095C480(void*) __asm__("Fn_710095C480");
void Layout_7100908750(void*) __asm__("Fn_7100908750");

// 0x7101036630
void Init_01036630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCDB4E2AB, Make_710095C480, Layout_7100908750);  // hot
}
