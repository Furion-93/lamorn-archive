// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019767E8"), gLinkThka __asm__("g_71019767EC"), gLinkComp __asm__("g_71019767F0"),
    gLinkTemp __asm__("g_71019767F4");
extern u32 gStateNone __asm__("g_71019767F8"), gStateActv __asm__("g_71019767FC"), gStateIctv __asm__("g_7101976800");
extern u32 gMessageNone __asm__("g_7101976804"), gMessageActv __asm__("g_7101976808"),
    gMessageIctv __asm__("g_710197680C"), gMessageXdel __asm__("g_7101976810"), gMessageLact __asm__("g_7101976814"),
    gMessageTact __asm__("g_7101976818"), gMessageAcmp __asm__("g_710197681C"), gMessageIcmp __asm__("g_7101976820");
extern bool gRegistered __asm__("g_7101976824");
void Make_710106A790(void*) __asm__("Fn_710106A790");
void Layout_710106A830(void*) __asm__("Fn_710106A830");

// 0x710106B6B0
void Init_0106B6B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF5B5EA5B, Make_710106A790, Layout_710106A830);  // hot
}
