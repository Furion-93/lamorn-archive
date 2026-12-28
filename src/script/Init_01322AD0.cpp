// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98D2C"), gLinkThka __asm__("g_7101A98D30"), gLinkComp __asm__("g_7101A98D34"),
    gLinkTemp __asm__("g_7101A98D38");
extern u32 gStateNone __asm__("g_7101A98D3C"), gStateActv __asm__("g_7101A98D40"), gStateIctv __asm__("g_7101A98D44");
extern u32 gMessageNone __asm__("g_7101A98D48"), gMessageActv __asm__("g_7101A98D4C"),
    gMessageIctv __asm__("g_7101A98D50"), gMessageXdel __asm__("g_7101A98D54"), gMessageLact __asm__("g_7101A98D58"),
    gMessageTact __asm__("g_7101A98D5C"), gMessageAcmp __asm__("g_7101A98D60"), gMessageIcmp __asm__("g_7101A98D64");
extern bool gRegistered __asm__("g_7101A98D68");
void Make_7100AB5820(void*) __asm__("Fn_7100AB5820");
void Layout_7100AEBC50(void*) __asm__("Fn_7100AEBC50");

// 0x7101322AD0
void Init_01322AD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xB84959FC, Make_7100AB5820, Layout_7100AEBC50);  // hot
}
