// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999530");
extern u32 gLinkNone __asm__("g_71019994F4"), gLinkThka __asm__("g_71019994F8"), gLinkComp __asm__("g_71019994FC"),
    gLinkTemp __asm__("g_7101999500");
extern u32 gStateNone __asm__("g_7101999504"), gStateActv __asm__("g_7101999508"), gStateIctv __asm__("g_710199950C");
extern u32 gMessageNone __asm__("g_7101999510"), gMessageActv __asm__("g_7101999514"),
    gMessageIctv __asm__("g_7101999518"), gMessageXdel __asm__("g_710199951C"), gMessageLact __asm__("g_7101999520"),
    gMessageTact __asm__("g_7101999524"), gMessageAcmp __asm__("g_7101999528"), gMessageIcmp __asm__("g_710199952C");
extern bool gRegistered __asm__("g_7101999538");
void Make_7100C7F8B0(void*) __asm__("Fn_7100C7F8B0");
void Layout_7100C7F9F0(void*) __asm__("_Z18MeasurePropsC7F9F0R12CInputStream");

// 0x710113DCE0
void Init_0113DCE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x99350C3B, Make_7100C7F8B0, Layout_7100C7F9F0);  // hot
}
