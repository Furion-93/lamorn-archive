// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999434"), gLinkThka __asm__("g_7101999438"), gLinkComp __asm__("g_710199943C"),
    gLinkTemp __asm__("g_7101999440");
extern u32 gStateNone __asm__("g_7101999444"), gStateActv __asm__("g_7101999448"), gStateIctv __asm__("g_710199944C");
extern u32 gMessageNone __asm__("g_7101999450"), gMessageActv __asm__("g_7101999454"),
    gMessageIctv __asm__("g_7101999458"), gMessageXdel __asm__("g_710199945C"), gMessageLact __asm__("g_7101999460"),
    gMessageTact __asm__("g_7101999464"), gMessageAcmp __asm__("g_7101999468"), gMessageIcmp __asm__("g_710199946C");
extern bool gRegistered __asm__("g_7101999470");
void Make_7100C7E760(void*) __asm__("Fn_7100C7E760");
void Layout_7100C7E880(void*) __asm__("fn_7100C7E880");

// 0x710113C010
void Init_0113C010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x64E405E8, Make_7100C7E760, Layout_7100C7E880);  // hot
}
