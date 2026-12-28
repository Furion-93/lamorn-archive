// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978B3C"), gLinkThka __asm__("g_7101978B40"), gLinkComp __asm__("g_7101978B44"),
    gLinkTemp __asm__("g_7101978B48");
extern u32 gStateNone __asm__("g_7101978B4C"), gStateActv __asm__("g_7101978B50"), gStateIctv __asm__("g_7101978B54");
extern u32 gMessageNone __asm__("g_7101978B58"), gMessageActv __asm__("g_7101978B5C"),
    gMessageIctv __asm__("g_7101978B60"), gMessageXdel __asm__("g_7101978B64"), gMessageLact __asm__("g_7101978B68"),
    gMessageTact __asm__("g_7101978B6C"), gMessageAcmp __asm__("g_7101978B70"), gMessageIcmp __asm__("g_7101978B74");
extern bool gRegistered __asm__("g_7101978B78");
void Make_7100C57640(void*) __asm__("Fn_7100C57640");
void MeasurePropsC57740(void*) __asm__("_Z18MeasurePropsC57740R12CInputStream");

// 0x7101077EE0
void Init_01077EE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE5DE7E29, Make_7100C57640, MeasurePropsC57740);  // hot
}
