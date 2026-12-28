// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198F240"), gLinkThka __asm__("g_710198F244"), gLinkComp __asm__("g_710198F248"),
    gLinkTemp __asm__("g_710198F24C");
extern u32 gStateNone __asm__("g_710198F250"), gStateActv __asm__("g_710198F254"), gStateIctv __asm__("g_710198F258");
extern u32 gMessageNone __asm__("g_710198F25C"), gMessageActv __asm__("g_710198F260"),
    gMessageIctv __asm__("g_710198F264"), gMessageXdel __asm__("g_710198F268"), gMessageLact __asm__("g_710198F26C"),
    gMessageTact __asm__("g_710198F270"), gMessageAcmp __asm__("g_710198F274"), gMessageIcmp __asm__("g_710198F278");
extern bool gRegistered __asm__("g_710198F27C");
void Make_7100C738E0(void*) __asm__("Fn_7100C738E0");
void Layout_7100C739F0(void*) __asm__("fn_7100C739F0");

// 0x710110D880
void Init_0110D880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x71FB80C6, Make_7100C738E0, Layout_7100C739F0);  // hot
}
