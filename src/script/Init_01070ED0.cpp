// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978708"), gLinkThka __asm__("g_710197870C"), gLinkComp __asm__("g_7101978710"),
    gLinkTemp __asm__("g_7101978714");
extern u32 gStateNone __asm__("g_7101978718"), gStateActv __asm__("g_710197871C"), gStateIctv __asm__("g_7101978720");
extern u32 gMessageNone __asm__("g_7101978724"), gMessageActv __asm__("g_7101978728"),
    gMessageIctv __asm__("g_710197872C"), gMessageXdel __asm__("g_7101978730"), gMessageLact __asm__("g_7101978734"),
    gMessageTact __asm__("g_7101978738"), gMessageAcmp __asm__("g_710197873C"), gMessageIcmp __asm__("g_7101978740");
extern bool gRegistered __asm__("g_7101978744");
void Make_7100C56080(void*) __asm__("Fn_7100C56080");
void MeasurePropsC561C0(void*) __asm__("_Z18MeasurePropsC561C0R12CInputStream");

// 0x7101070ED0
void Init_01070ED0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC5F53342, Make_7100C56080, MeasurePropsC561C0);  // hot
}
