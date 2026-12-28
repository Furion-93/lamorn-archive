// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABC38"), gLinkThka __asm__("g_71019ABC3C"), gLinkComp __asm__("g_71019ABC40"),
    gLinkTemp __asm__("g_71019ABC44");
extern u32 gStateNone __asm__("g_71019ABC48"), gStateActv __asm__("g_71019ABC4C"), gStateIctv __asm__("g_71019ABC50");
extern u32 gMessageNone __asm__("g_71019ABC54"), gMessageActv __asm__("g_71019ABC58"),
    gMessageIctv __asm__("g_71019ABC5C"), gMessageXdel __asm__("g_71019ABC60"), gMessageLact __asm__("g_71019ABC64"),
    gMessageTact __asm__("g_71019ABC68"), gMessageAcmp __asm__("g_71019ABC6C"), gMessageIcmp __asm__("g_71019ABC70");
extern bool gRegistered __asm__("g_71019ABC74");
void Make_71009D0DA0(void*) __asm__("Fn_71009D0DA0");
void Layout_7100A4A5C0(void*) __asm__("Fn_7100A4A5C0");

// 0x7101199B90
void Init_01199B90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3AA2B549, Make_71009D0DA0, Layout_7100A4A5C0);  // hot
}
