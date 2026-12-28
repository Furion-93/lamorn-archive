// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71C64"), gLinkThka __asm__("g_7101A71C68"), gLinkComp __asm__("g_7101A71C6C"),
    gLinkTemp __asm__("g_7101A71C70");
extern u32 gStateNone __asm__("g_7101A71C74"), gStateActv __asm__("g_7101A71C78"), gStateIctv __asm__("g_7101A71C7C");
extern u32 gMessageNone __asm__("g_7101A71C80"), gMessageActv __asm__("g_7101A71C84"),
    gMessageIctv __asm__("g_7101A71C88"), gMessageXdel __asm__("g_7101A71C8C"), gMessageLact __asm__("g_7101A71C90"),
    gMessageTact __asm__("g_7101A71C94"), gMessageAcmp __asm__("g_7101A71C98"), gMessageIcmp __asm__("g_7101A71C9C");
extern bool gRegistered __asm__("g_7101A71CA0");
void Make_71012AD2E0(void*) __asm__("Fn_71012AD2E0");
void Layout_71012AD380(void*) __asm__("Fn_71012AD380");

// 0x71012ADD20
void Init_012ADD20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xE2E0FDA8, Make_71012AD2E0, Layout_71012AD380);  // hot
}
