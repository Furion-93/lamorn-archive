// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974D28"), gLinkThka __asm__("g_7101974D2C"), gLinkComp __asm__("g_7101974D30"),
    gLinkTemp __asm__("g_7101974D34");
extern u32 gStateNone __asm__("g_7101974D38"), gStateActv __asm__("g_7101974D3C"), gStateIctv __asm__("g_7101974D40");
extern u32 gMessageNone __asm__("g_7101974D44"), gMessageActv __asm__("g_7101974D48"),
    gMessageIctv __asm__("g_7101974D4C"), gMessageXdel __asm__("g_7101974D50"), gMessageLact __asm__("g_7101974D54"),
    gMessageTact __asm__("g_7101974D58"), gMessageAcmp __asm__("g_7101974D5C"), gMessageIcmp __asm__("g_7101974D60");
extern bool gRegistered __asm__("g_7101974D64");
void Make_7100AB7930(void*) __asm__("Fn_7100AB7930");
void Layout_7100A69080(void*) __asm__("Fn_7100A69080");

// 0x71010423D0
void Init_010423D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEFA05071, Make_7100AB7930, Layout_7100A69080);  // hot
}
