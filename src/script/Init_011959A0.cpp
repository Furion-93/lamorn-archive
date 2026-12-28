// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABB38"), gLinkThka __asm__("g_71019ABB3C"), gLinkComp __asm__("g_71019ABB40"),
    gLinkTemp __asm__("g_71019ABB44");
extern u32 gStateNone __asm__("g_71019ABB48"), gStateActv __asm__("g_71019ABB4C"), gStateIctv __asm__("g_71019ABB50");
extern u32 gMessageNone __asm__("g_71019ABB54"), gMessageActv __asm__("g_71019ABB58"),
    gMessageIctv __asm__("g_71019ABB5C"), gMessageXdel __asm__("g_71019ABB60"), gMessageLact __asm__("g_71019ABB64"),
    gMessageTact __asm__("g_71019ABB68"), gMessageAcmp __asm__("g_71019ABB6C"), gMessageIcmp __asm__("g_71019ABB70");
extern bool gRegistered __asm__("g_71019ABB74");
void Make_7101194A90(void*) __asm__("Fn_7101194A90");
void Layout_7101194B30(void*) __asm__("Fn_7101194B30");

// 0x71011959A0
void Init_011959A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x05990AB5, Make_7101194A90, Layout_7101194B30);  // hot
}
