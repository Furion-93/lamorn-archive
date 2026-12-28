// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101995310"), gLinkThka __asm__("g_7101995314"), gLinkComp __asm__("g_7101995318"),
    gLinkTemp __asm__("g_710199531C");
extern u32 gStateNone __asm__("g_7101995320"), gStateActv __asm__("g_7101995324"), gStateIctv __asm__("g_7101995328");
extern u32 gMessageNone __asm__("g_710199532C"), gMessageActv __asm__("g_7101995330"),
    gMessageIctv __asm__("g_7101995334"), gMessageXdel __asm__("g_7101995338"), gMessageLact __asm__("g_710199533C"),
    gMessageTact __asm__("g_7101995340"), gMessageAcmp __asm__("g_7101995344"), gMessageIcmp __asm__("g_7101995348");
extern bool gRegistered __asm__("g_710199534C");
void Make_7100986DF0(void*) __asm__("Fn_7100986DF0");
void Layout_7100910470(void*) __asm__("Fn_7100910470");

// 0x710112AEA0
void Init_0112AEA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF5039642, Make_7100986DF0, Layout_7100910470);  // hot
}
