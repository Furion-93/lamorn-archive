// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974B2C"), gLinkThka __asm__("g_7101974B30"), gLinkComp __asm__("g_7101974B34"),
    gLinkTemp __asm__("g_7101974B38");
extern u32 gStateNone __asm__("g_7101974B3C"), gStateActv __asm__("g_7101974B40"), gStateIctv __asm__("g_7101974B44");
extern u32 gMessageNone __asm__("g_7101974B48"), gMessageActv __asm__("g_7101974B4C"),
    gMessageIctv __asm__("g_7101974B50"), gMessageXdel __asm__("g_7101974B54"), gMessageLact __asm__("g_7101974B58"),
    gMessageTact __asm__("g_7101974B5C"), gMessageAcmp __asm__("g_7101974B60"), gMessageIcmp __asm__("g_7101974B64");
extern bool gRegistered __asm__("g_7101974B68");
void Make_710103EF10(void*) __asm__("Fn_710103EF10");
void Layout_710103EFB0(void*) __asm__("Fn_710103EFB0");

// 0x710103F520
void Init_0103F520() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x63EBEA0F, Make_710103EF10, Layout_710103EFB0);  // hot
}
