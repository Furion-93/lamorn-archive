// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71F7C"), gLinkThka __asm__("g_7101A71F80"), gLinkComp __asm__("g_7101A71F84"),
    gLinkTemp __asm__("g_7101A71F88");
extern u32 gStateNone __asm__("g_7101A71F8C"), gStateActv __asm__("g_7101A71F90"), gStateIctv __asm__("g_7101A71F94");
extern u32 gMessageNone __asm__("g_7101A71F98"), gMessageActv __asm__("g_7101A71F9C"),
    gMessageIctv __asm__("g_7101A71FA0"), gMessageXdel __asm__("g_7101A71FA4"), gMessageLact __asm__("g_7101A71FA8"),
    gMessageTact __asm__("g_7101A71FAC"), gMessageAcmp __asm__("g_7101A71FB0"), gMessageIcmp __asm__("g_7101A71FB4");
extern bool gRegistered __asm__("g_7101A71FB8");
void Make_71009FF1E0(void*) __asm__("Fn_71009FF1E0");
void Layout_7100A1C5A0(void*) __asm__("Fn_7100A1C5A0");

// 0x71012B9530
void Init_012B9530() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBE4092E0, Make_71009FF1E0, Layout_7100A1C5A0);  // hot
}
