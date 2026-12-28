// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974F68"), gLinkThka __asm__("g_7101974F6C"), gLinkComp __asm__("g_7101974F70"),
    gLinkTemp __asm__("g_7101974F74");
extern u32 gStateNone __asm__("g_7101974F78"), gStateActv __asm__("g_7101974F7C"), gStateIctv __asm__("g_7101974F80");
extern u32 gMessageNone __asm__("g_7101974F84"), gMessageActv __asm__("g_7101974F88"),
    gMessageIctv __asm__("g_7101974F8C"), gMessageXdel __asm__("g_7101974F90"), gMessageLact __asm__("g_7101974F94"),
    gMessageTact __asm__("g_7101974F98"), gMessageAcmp __asm__("g_7101974F9C"), gMessageIcmp __asm__("g_7101974FA0");
extern bool gRegistered __asm__("g_7101974FA4");
void Make_71008818B0(void*) __asm__("Fn_71008818B0");
void Layout_71007B2550(void*) __asm__("Fn_71007B2550");

// 0x7101046360
void Init_01046360() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6C4EE3C4, Make_71008818B0, Layout_71007B2550);  // hot
}
