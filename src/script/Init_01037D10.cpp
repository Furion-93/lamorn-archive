// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019745F0"), gLinkThka __asm__("g_71019745F4"), gLinkComp __asm__("g_71019745F8"),
    gLinkTemp __asm__("g_71019745FC");
extern u32 gStateNone __asm__("g_7101974600"), gStateActv __asm__("g_7101974604"), gStateIctv __asm__("g_7101974608");
extern u32 gMessageNone __asm__("g_710197460C"), gMessageActv __asm__("g_7101974610"),
    gMessageIctv __asm__("g_7101974614"), gMessageXdel __asm__("g_7101974618"), gMessageLact __asm__("g_710197461C"),
    gMessageTact __asm__("g_7101974620"), gMessageAcmp __asm__("g_7101974624"), gMessageIcmp __asm__("g_7101974628");
extern bool gRegistered __asm__("g_710197462C");
void Make_71009BDBB0(void*) __asm__("Fn_71009BDBB0");
void Layout_710093C090(void*) __asm__("Fn_710093C090");

// 0x7101037D10
void Init_01037D10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4CB17288, Make_71009BDBB0, Layout_710093C090);  // hot
}
