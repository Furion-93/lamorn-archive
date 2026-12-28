// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019765E8"), gLinkThka __asm__("g_71019765EC"), gLinkComp __asm__("g_71019765F0"),
    gLinkTemp __asm__("g_71019765F4");
extern u32 gStateNone __asm__("g_71019765F8"), gStateActv __asm__("g_71019765FC"), gStateIctv __asm__("g_7101976600");
extern u32 gMessageNone __asm__("g_7101976604"), gMessageActv __asm__("g_7101976608"),
    gMessageIctv __asm__("g_710197660C"), gMessageXdel __asm__("g_7101976610"), gMessageLact __asm__("g_7101976614"),
    gMessageTact __asm__("g_7101976618"), gMessageAcmp __asm__("g_710197661C"), gMessageIcmp __asm__("g_7101976620");
extern bool gRegistered __asm__("g_7101976624");
void Make_710086C7B0(void*) __asm__("Fn_710086C7B0");
void Layout_71007A0A20(void*) __asm__("Fn_71007A0A20");

// 0x7101067770
void Init_01067770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC2F99479, Make_710086C7B0, Layout_71007A0A20);  // hot
}
