// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199F554"), gLinkThka __asm__("g_710199F558"), gLinkComp __asm__("g_710199F55C"),
    gLinkTemp __asm__("g_710199F560");
extern u32 gStateNone __asm__("g_710199F564"), gStateActv __asm__("g_710199F568"), gStateIctv __asm__("g_710199F56C");
extern u32 gMessageNone __asm__("g_710199F570"), gMessageActv __asm__("g_710199F574"),
    gMessageIctv __asm__("g_710199F578"), gMessageXdel __asm__("g_710199F57C"), gMessageLact __asm__("g_710199F580"),
    gMessageTact __asm__("g_710199F584"), gMessageAcmp __asm__("g_710199F588"), gMessageIcmp __asm__("g_710199F58C");
extern bool gRegistered __asm__("g_710199F590");
void Make_7100C859B0(void*) __asm__("Fn_7100C859B0");
void MeasurePropsC85AF0(void*) __asm__("_Z18MeasurePropsC85AF0R12CInputStream");

// 0x71011567E0
void Init_011567E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x198CB0A2, Make_7100C859B0, MeasurePropsC85AF0);  // hot
}
