// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976828"), gLinkThka __asm__("g_710197682C"), gLinkComp __asm__("g_7101976830"),
    gLinkTemp __asm__("g_7101976834");
extern u32 gStateNone __asm__("g_7101976838"), gStateActv __asm__("g_710197683C"), gStateIctv __asm__("g_7101976840");
extern u32 gMessageNone __asm__("g_7101976844"), gMessageActv __asm__("g_7101976848"),
    gMessageIctv __asm__("g_710197684C"), gMessageXdel __asm__("g_7101976850"), gMessageLact __asm__("g_7101976854"),
    gMessageTact __asm__("g_7101976858"), gMessageAcmp __asm__("g_710197685C"), gMessageIcmp __asm__("g_7101976860");
extern bool gRegistered __asm__("g_7101976864");
void Make_710106B840(void*) __asm__("Fn_710106B840");
void Layout_710106B8E0(void*) __asm__("Fn_710106B8E0");

// 0x710106C120
void Init_0106C120() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF6715DBA, Make_710106B840, Layout_710106B8E0);  // hot
}
