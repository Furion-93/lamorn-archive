// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019756F8"), gLinkThka __asm__("g_71019756FC"), gLinkComp __asm__("g_7101975700"),
    gLinkTemp __asm__("g_7101975704");
extern u32 gStateNone __asm__("g_7101975708"), gStateActv __asm__("g_710197570C"), gStateIctv __asm__("g_7101975710");
extern u32 gMessageNone __asm__("g_7101975714"), gMessageActv __asm__("g_7101975718"),
    gMessageIctv __asm__("g_710197571C"), gMessageXdel __asm__("g_7101975720"), gMessageLact __asm__("g_7101975724"),
    gMessageTact __asm__("g_7101975728"), gMessageAcmp __asm__("g_710197572C"), gMessageIcmp __asm__("g_7101975730");
extern bool gRegistered __asm__("g_7101975734");
void Make_7100659B20(void*) __asm__("Fn_7100659B20");
void Layout_710059B000(void*) __asm__("Fn_710059B000");

// 0x7101052510
void Init_01052510() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4C298F57, Make_7100659B20, Layout_710059B000);  // hot
}
