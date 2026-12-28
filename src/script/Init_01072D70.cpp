// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978854"), gLinkThka __asm__("g_7101978858"), gLinkComp __asm__("g_710197885C"),
    gLinkTemp __asm__("g_7101978860");
extern u32 gStateNone __asm__("g_7101978864"), gStateActv __asm__("g_7101978868"), gStateIctv __asm__("g_710197886C");
extern u32 gMessageNone __asm__("g_7101978870"), gMessageActv __asm__("g_7101978874"),
    gMessageIctv __asm__("g_7101978878"), gMessageXdel __asm__("g_710197887C"), gMessageLact __asm__("g_7101978880"),
    gMessageTact __asm__("g_7101978884"), gMessageAcmp __asm__("g_7101978888"), gMessageIcmp __asm__("g_710197888C");
extern bool gRegistered __asm__("g_7101978890");
void Make_71010724A0(void*) __asm__("Fn_71010724A0");
void Layout_7101072540(void*) __asm__("Fn_7101072540");

// 0x7101072D70
void Init_01072D70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x112C2A70, Make_71010724A0, Layout_7101072540);  // hot
}
