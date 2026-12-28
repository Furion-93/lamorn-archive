// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986D68"), gLinkThka __asm__("g_7101986D6C"), gLinkComp __asm__("g_7101986D70"),
    gLinkTemp __asm__("g_7101986D74");
extern u32 gStateNone __asm__("g_7101986D78"), gStateActv __asm__("g_7101986D7C"), gStateIctv __asm__("g_7101986D80");
extern u32 gMessageNone __asm__("g_7101986D84"), gMessageActv __asm__("g_7101986D88"),
    gMessageIctv __asm__("g_7101986D8C"), gMessageXdel __asm__("g_7101986D90"), gMessageLact __asm__("g_7101986D94"),
    gMessageTact __asm__("g_7101986D98"), gMessageAcmp __asm__("g_7101986D9C"), gMessageIcmp __asm__("g_7101986DA0");
extern bool gRegistered __asm__("g_7101986DA4");
void Make_71010A87B0(void*) __asm__("Fn_71010A87B0");
void Layout_71010A8850(void*) __asm__("Fn_71010A8850");

// 0x71010A9250
void Init_010A9250() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFC991FFC, Make_71010A87B0, Layout_71010A8850);  // hot
}
