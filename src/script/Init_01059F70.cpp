// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975C38"), gLinkThka __asm__("g_7101975C3C"), gLinkComp __asm__("g_7101975C40"),
    gLinkTemp __asm__("g_7101975C44");
extern u32 gStateNone __asm__("g_7101975C48"), gStateActv __asm__("g_7101975C4C"), gStateIctv __asm__("g_7101975C50");
extern u32 gMessageNone __asm__("g_7101975C54"), gMessageActv __asm__("g_7101975C58"),
    gMessageIctv __asm__("g_7101975C5C"), gMessageXdel __asm__("g_7101975C60"), gMessageLact __asm__("g_7101975C64"),
    gMessageTact __asm__("g_7101975C68"), gMessageAcmp __asm__("g_7101975C6C"), gMessageIcmp __asm__("g_7101975C70");
extern bool gRegistered __asm__("g_7101975C74");
void Make_71010599B0(void*) __asm__("Fn_71010599B0");
void Layout_7101059A50(void*) __asm__("Fn_7101059A50");

// 0x7101059F70
void Init_01059F70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8419534C, Make_71010599B0, Layout_7101059A50);  // hot
}
