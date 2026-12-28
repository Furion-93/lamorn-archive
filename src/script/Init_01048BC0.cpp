// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975138"), gLinkThka __asm__("g_710197513C"), gLinkComp __asm__("g_7101975140"),
    gLinkTemp __asm__("g_7101975144");
extern u32 gStateNone __asm__("g_7101975148"), gStateActv __asm__("g_710197514C"), gStateIctv __asm__("g_7101975150");
extern u32 gMessageNone __asm__("g_7101975154"), gMessageActv __asm__("g_7101975158"),
    gMessageIctv __asm__("g_710197515C"), gMessageXdel __asm__("g_7101975160"), gMessageLact __asm__("g_7101975164"),
    gMessageTact __asm__("g_7101975168"), gMessageAcmp __asm__("g_710197516C"), gMessageIcmp __asm__("g_7101975170");
extern bool gRegistered __asm__("g_7101975174");
void Make_71009B1EC0(void*) __asm__("Fn_71009B1EC0");
void Layout_7100935030(void*) __asm__("Fn_7100935030");

// 0x7101048BC0
void Init_01048BC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x90F5E5E5, Make_71009B1EC0, Layout_7100935030);  // hot
}
