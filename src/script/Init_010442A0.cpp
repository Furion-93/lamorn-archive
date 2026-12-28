// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974E28"), gLinkThka __asm__("g_7101974E2C"), gLinkComp __asm__("g_7101974E30"),
    gLinkTemp __asm__("g_7101974E34");
extern u32 gStateNone __asm__("g_7101974E38"), gStateActv __asm__("g_7101974E3C"), gStateIctv __asm__("g_7101974E40");
extern u32 gMessageNone __asm__("g_7101974E44"), gMessageActv __asm__("g_7101974E48"),
    gMessageIctv __asm__("g_7101974E4C"), gMessageXdel __asm__("g_7101974E50"), gMessageLact __asm__("g_7101974E54"),
    gMessageTact __asm__("g_7101974E58"), gMessageAcmp __asm__("g_7101974E5C"), gMessageIcmp __asm__("g_7101974E60");
extern bool gRegistered __asm__("g_7101974E64");
void Make_7101043CA0(void*) __asm__("Fn_7101043CA0");
void Layout_7101043D40(void*) __asm__("Fn_7101043D40");

// 0x71010442A0
void Init_010442A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0BB1C284, Make_7101043CA0, Layout_7101043D40);  // hot
}
