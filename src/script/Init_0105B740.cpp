// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975D38"), gLinkThka __asm__("g_7101975D3C"), gLinkComp __asm__("g_7101975D40"),
    gLinkTemp __asm__("g_7101975D44");
extern u32 gStateNone __asm__("g_7101975D48"), gStateActv __asm__("g_7101975D4C"), gStateIctv __asm__("g_7101975D50");
extern u32 gMessageNone __asm__("g_7101975D54"), gMessageActv __asm__("g_7101975D58"),
    gMessageIctv __asm__("g_7101975D5C"), gMessageXdel __asm__("g_7101975D60"), gMessageLact __asm__("g_7101975D64"),
    gMessageTact __asm__("g_7101975D68"), gMessageAcmp __asm__("g_7101975D6C"), gMessageIcmp __asm__("g_7101975D70");
extern bool gRegistered __asm__("g_7101975D74");
void Make_710095BBC0(void*) __asm__("Fn_710095BBC0");
void Layout_710091A540(void*) __asm__("Fn_710091A540");

// 0x710105B740
void Init_0105B740() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF4A7D0D6, Make_710095BBC0, Layout_710091A540);  // hot
}
