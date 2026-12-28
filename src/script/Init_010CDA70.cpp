// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987CB0"), gLinkThka __asm__("g_7101987CB4"), gLinkComp __asm__("g_7101987CB8"),
    gLinkTemp __asm__("g_7101987CBC");
extern u32 gStateNone __asm__("g_7101987CC0"), gStateActv __asm__("g_7101987CC4"), gStateIctv __asm__("g_7101987CC8");
extern u32 gMessageNone __asm__("g_7101987CCC"), gMessageActv __asm__("g_7101987CD0"),
    gMessageIctv __asm__("g_7101987CD4"), gMessageXdel __asm__("g_7101987CD8"), gMessageLact __asm__("g_7101987CDC"),
    gMessageTact __asm__("g_7101987CE0"), gMessageAcmp __asm__("g_7101987CE4"), gMessageIcmp __asm__("g_7101987CE8");
extern bool gRegistered __asm__("g_7101987CEC");
void Make_7100860710(void*) __asm__("Fn_7100860710");
void Layout_71008BEC20(void*) __asm__("Fn_71008BEC20");

// 0x71010CDA70
void Init_010CDA70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC538D36F, Make_7100860710, Layout_71008BEC20);  // hot
}
