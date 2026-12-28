// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101984738"), gLinkThka __asm__("g_710198473C"), gLinkComp __asm__("g_7101984740"),
    gLinkTemp __asm__("g_7101984744");
extern u32 gStateNone __asm__("g_7101984748"), gStateActv __asm__("g_710198474C"), gStateIctv __asm__("g_7101984750");
extern u32 gMessageNone __asm__("g_7101984754"), gMessageActv __asm__("g_7101984758"),
    gMessageIctv __asm__("g_710198475C"), gMessageXdel __asm__("g_7101984760"), gMessageLact __asm__("g_7101984764"),
    gMessageTact __asm__("g_7101984768"), gMessageAcmp __asm__("g_710198476C"), gMessageIcmp __asm__("g_7101984770");
extern bool gRegistered __asm__("g_7101984774");
void Make_7100758FA0(void*) __asm__("Fn_7100758FA0");
void Layout_7100673190(void*) __asm__("Fn_7100673190");

// 0x7101097FC0
void Init_01097FC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x20AB2EA4, Make_7100758FA0, Layout_7100673190);  // hot
}
