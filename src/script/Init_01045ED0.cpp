// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974F28"), gLinkThka __asm__("g_7101974F2C"), gLinkComp __asm__("g_7101974F30"),
    gLinkTemp __asm__("g_7101974F34");
extern u32 gStateNone __asm__("g_7101974F38"), gStateActv __asm__("g_7101974F3C"), gStateIctv __asm__("g_7101974F40");
extern u32 gMessageNone __asm__("g_7101974F44"), gMessageActv __asm__("g_7101974F48"),
    gMessageIctv __asm__("g_7101974F4C"), gMessageXdel __asm__("g_7101974F50"), gMessageLact __asm__("g_7101974F54"),
    gMessageTact __asm__("g_7101974F58"), gMessageAcmp __asm__("g_7101974F5C"), gMessageIcmp __asm__("g_7101974F60");
extern bool gRegistered __asm__("g_7101974F64");
void Make_71009FDF40(void*) __asm__("Fn_71009FDF40");
void Layout_7100979EC0(void*) __asm__("Fn_7100979EC0");

// 0x7101045ED0
void Init_01045ED0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF14344FA, Make_71009FDF40, Layout_7100979EC0);  // hot
}
