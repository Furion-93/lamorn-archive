// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A94B4"), gLinkThka __asm__("g_71019A94B8"), gLinkComp __asm__("g_71019A94BC"),
    gLinkTemp __asm__("g_71019A94C0");
extern u32 gStateNone __asm__("g_71019A94C4"), gStateActv __asm__("g_71019A94C8"), gStateIctv __asm__("g_71019A94CC");
extern u32 gMessageNone __asm__("g_71019A94D0"), gMessageActv __asm__("g_71019A94D4"),
    gMessageIctv __asm__("g_71019A94D8"), gMessageXdel __asm__("g_71019A94DC"), gMessageLact __asm__("g_71019A94E0"),
    gMessageTact __asm__("g_71019A94E4"), gMessageAcmp __asm__("g_71019A94E8"), gMessageIcmp __asm__("g_71019A94EC");
extern bool gRegistered __asm__("g_71019AB114");
extern u32 g_71019A94F0;
void Make_71009EDCC0(void*) __asm__("Fn_71009EDCC0");
void Layout_7100961F00(void*) __asm__("Fn_7100961F00");

// 0x7101171B40
void Init_01171B40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A94F0 = 0;
    gRegistered = RegisterType(0xA5D5C4FA, Make_71009EDCC0, Layout_7100961F00);  // hot
}
