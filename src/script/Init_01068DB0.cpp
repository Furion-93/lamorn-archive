// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019766A8"), gLinkThka __asm__("g_71019766AC"), gLinkComp __asm__("g_71019766B0"),
    gLinkTemp __asm__("g_71019766B4");
extern u32 gStateNone __asm__("g_71019766B8"), gStateActv __asm__("g_71019766BC"), gStateIctv __asm__("g_71019766C0");
extern u32 gMessageNone __asm__("g_71019766C4"), gMessageActv __asm__("g_71019766C8"),
    gMessageIctv __asm__("g_71019766CC"), gMessageXdel __asm__("g_71019766D0"), gMessageLact __asm__("g_71019766D4"),
    gMessageTact __asm__("g_71019766D8"), gMessageAcmp __asm__("g_71019766DC"), gMessageIcmp __asm__("g_71019766E0");
extern bool gRegistered __asm__("g_71019766E4");
void Make_7100C55870(void*) __asm__("Fn_7100C55870");
void MeasurePropsC559E0(void*) __asm__("_Z18MeasurePropsC559E0R12CInputStream");

// 0x7101068DB0
void Init_01068DB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB7D817F1, Make_7100C55870, MeasurePropsC559E0);  // hot
}
