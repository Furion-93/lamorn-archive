// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197492C"), gLinkThka __asm__("g_7101974930"), gLinkComp __asm__("g_7101974934"),
    gLinkTemp __asm__("g_7101974938");
extern u32 gStateNone __asm__("g_710197493C"), gStateActv __asm__("g_7101974940"), gStateIctv __asm__("g_7101974944");
extern u32 gMessageNone __asm__("g_7101974948"), gMessageActv __asm__("g_710197494C"),
    gMessageIctv __asm__("g_7101974950"), gMessageXdel __asm__("g_7101974954"), gMessageLact __asm__("g_7101974958"),
    gMessageTact __asm__("g_710197495C"), gMessageAcmp __asm__("g_7101974960"), gMessageIcmp __asm__("g_7101974964");
extern bool gRegistered __asm__("g_7101974968");
void Make_710103B900(void*) __asm__("Fn_710103B900");
void Layout_710103B9A0(void*) __asm__("Fn_710103B9A0");

// 0x710103BF80
void Init_0103BF80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x88717FCD, Make_710103B900, Layout_710103B9A0);  // hot
}
