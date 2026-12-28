// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199F594"), gLinkThka __asm__("g_710199F598"), gLinkComp __asm__("g_710199F59C"),
    gLinkTemp __asm__("g_710199F5A0");
extern u32 gStateNone __asm__("g_710199F5A4"), gStateActv __asm__("g_710199F5A8"), gStateIctv __asm__("g_710199F5AC");
extern u32 gMessageNone __asm__("g_710199F5B0"), gMessageActv __asm__("g_710199F5B4"),
    gMessageIctv __asm__("g_710199F5B8"), gMessageXdel __asm__("g_710199F5BC"), gMessageLact __asm__("g_710199F5C0"),
    gMessageTact __asm__("g_710199F5C4"), gMessageAcmp __asm__("g_710199F5C8"), gMessageIcmp __asm__("g_710199F5CC");
extern bool gRegistered __asm__("g_710199F5D0");
void Make_7100C85F70(void*) __asm__("Fn_7100C85F70");
void Layout_7100C86080(void*) __asm__("fn_7100C86080");

// 0x7101156FF0
void Init_01156FF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEF25D664, Make_7100C85F70, Layout_7100C86080);  // hot
}
