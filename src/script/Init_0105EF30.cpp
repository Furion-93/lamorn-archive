// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975FB4"), gLinkThka __asm__("g_7101975FB8"), gLinkComp __asm__("g_7101975FBC"),
    gLinkTemp __asm__("g_7101975FC0");
extern u32 gStateNone __asm__("g_7101975FC4"), gStateActv __asm__("g_7101975FC8"), gStateIctv __asm__("g_7101975FCC");
extern u32 gMessageNone __asm__("g_7101975FD0"), gMessageActv __asm__("g_7101975FD4"),
    gMessageIctv __asm__("g_7101975FD8"), gMessageXdel __asm__("g_7101975FDC"), gMessageLact __asm__("g_7101975FE0"),
    gMessageTact __asm__("g_7101975FE4"), gMessageAcmp __asm__("g_7101975FE8"), gMessageIcmp __asm__("g_7101975FEC");
extern bool gRegistered __asm__("g_7101975FF0");
void Make_7100925A10(void*) __asm__("Fn_7100925A10");
void Layout_7100869E80(void*) __asm__("Fn_7100869E80");

// 0x710105EF30
void Init_0105EF30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x705EB09F, Make_7100925A10, Layout_7100869E80);  // hot
}
