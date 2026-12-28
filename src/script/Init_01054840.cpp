// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975878"), gLinkThka __asm__("g_710197587C"), gLinkComp __asm__("g_7101975880"),
    gLinkTemp __asm__("g_7101975884");
extern u32 gStateNone __asm__("g_7101975888"), gStateActv __asm__("g_710197588C"), gStateIctv __asm__("g_7101975890");
extern u32 gMessageNone __asm__("g_7101975894"), gMessageActv __asm__("g_7101975898"),
    gMessageIctv __asm__("g_710197589C"), gMessageXdel __asm__("g_71019758A0"), gMessageLact __asm__("g_71019758A4"),
    gMessageTact __asm__("g_71019758A8"), gMessageAcmp __asm__("g_71019758AC"), gMessageIcmp __asm__("g_71019758B0");
extern bool gRegistered __asm__("g_71019758B4");
void Make_71008F3E80(void*) __asm__("Fn_71008F3E80");
void Layout_710093CAF0(void*) __asm__("Fn_710093CAF0");

// 0x7101054840
void Init_01054840() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA174979C, Make_71008F3E80, Layout_710093CAF0);  // hot
}
