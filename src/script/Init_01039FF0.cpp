// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974770"), gLinkThka __asm__("g_7101974774"), gLinkComp __asm__("g_7101974778"),
    gLinkTemp __asm__("g_710197477C");
extern u32 gStateNone __asm__("g_7101974780"), gStateActv __asm__("g_7101974784"), gStateIctv __asm__("g_7101974788");
extern u32 gMessageNone __asm__("g_710197478C"), gMessageActv __asm__("g_7101974790"),
    gMessageIctv __asm__("g_7101974794"), gMessageXdel __asm__("g_7101974798"), gMessageLact __asm__("g_710197479C"),
    gMessageTact __asm__("g_71019747A0"), gMessageAcmp __asm__("g_71019747A4"), gMessageIcmp __asm__("g_71019747A8");
extern bool gRegistered __asm__("g_71019747AC");
void Make_71008798D0(void*) __asm__("Fn_71008798D0");
void Layout_71007ED9C0(void*) __asm__("Fn_71007ED9C0");

// 0x7101039FF0
void Init_01039FF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x23829ACF, Make_71008798D0, Layout_71007ED9C0);  // hot
}
