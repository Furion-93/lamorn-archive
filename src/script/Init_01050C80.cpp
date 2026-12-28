// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019755F8"), gLinkThka __asm__("g_71019755FC"), gLinkComp __asm__("g_7101975600"),
    gLinkTemp __asm__("g_7101975604");
extern u32 gStateNone __asm__("g_7101975608"), gStateActv __asm__("g_710197560C"), gStateIctv __asm__("g_7101975610");
extern u32 gMessageNone __asm__("g_7101975614"), gMessageActv __asm__("g_7101975618"),
    gMessageIctv __asm__("g_710197561C"), gMessageXdel __asm__("g_7101975620"), gMessageLact __asm__("g_7101975624"),
    gMessageTact __asm__("g_7101975628"), gMessageAcmp __asm__("g_710197562C"), gMessageIcmp __asm__("g_7101975630");
extern bool gRegistered __asm__("g_7101975634");
void Make_710097BAD0(void*) __asm__("Fn_710097BAD0");
void Layout_71009B0BF0(void*) __asm__("Fn_71009B0BF0");

// 0x7101050C80
void Init_01050C80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6FF9A00F, Make_710097BAD0, Layout_71009B0BF0);  // hot
}
