// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976568"), gLinkThka __asm__("g_710197656C"), gLinkComp __asm__("g_7101976570"),
    gLinkTemp __asm__("g_7101976574");
extern u32 gStateNone __asm__("g_7101976578"), gStateActv __asm__("g_710197657C"), gStateIctv __asm__("g_7101976580");
extern u32 gMessageNone __asm__("g_7101976584"), gMessageActv __asm__("g_7101976588"),
    gMessageIctv __asm__("g_710197658C"), gMessageXdel __asm__("g_7101976590"), gMessageLact __asm__("g_7101976594"),
    gMessageTact __asm__("g_7101976598"), gMessageAcmp __asm__("g_710197659C"), gMessageIcmp __asm__("g_71019765A0");
extern bool gRegistered __asm__("g_71019765A4");
void Make_710096A2B0(void*) __asm__("Fn_710096A2B0");
void Layout_71008EF340(void*) __asm__("Fn_71008EF340");

// 0x7101066D80
void Init_01066D80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEE062E99, Make_710096A2B0, Layout_71008EF340);  // hot
}
