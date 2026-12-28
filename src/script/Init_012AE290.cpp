// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71CA4"), gLinkThka __asm__("g_7101A71CA8"), gLinkComp __asm__("g_7101A71CAC"),
    gLinkTemp __asm__("g_7101A71CB0");
extern u32 gStateNone __asm__("g_7101A71CB4"), gStateActv __asm__("g_7101A71CB8"), gStateIctv __asm__("g_7101A71CBC");
extern u32 gMessageNone __asm__("g_7101A71CC0"), gMessageActv __asm__("g_7101A71CC4"),
    gMessageIctv __asm__("g_7101A71CC8"), gMessageXdel __asm__("g_7101A71CCC"), gMessageLact __asm__("g_7101A71CD0"),
    gMessageTact __asm__("g_7101A71CD4"), gMessageAcmp __asm__("g_7101A71CD8"), gMessageIcmp __asm__("g_7101A71CDC");
extern bool gRegistered __asm__("g_7101A71CE0");
void Make_71009172B0(void*) __asm__("Fn_71009172B0");
void Layout_710084DBA0(void*) __asm__("Fn_710084DBA0");

// 0x71012AE290
void Init_012AE290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBA774FA0, Make_71009172B0, Layout_710084DBA0);  // hot
}
