// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABF74"), gLinkThka __asm__("g_71019ABF78"), gLinkComp __asm__("g_71019ABF7C"),
    gLinkTemp __asm__("g_71019ABF80");
extern u32 gStateNone __asm__("g_71019ABF84"), gStateActv __asm__("g_71019ABF88"), gStateIctv __asm__("g_71019ABF8C");
extern u32 gMessageNone __asm__("g_71019ABF90"), gMessageActv __asm__("g_71019ABF94"),
    gMessageIctv __asm__("g_71019ABF98"), gMessageXdel __asm__("g_71019ABF9C"), gMessageLact __asm__("g_71019ABFA0"),
    gMessageTact __asm__("g_71019ABFA4"), gMessageAcmp __asm__("g_71019ABFA8"), gMessageIcmp __asm__("g_71019ABFAC");
extern bool gRegistered __asm__("g_71019ABFB0");
void Make_710119FD70(void*) __asm__("Fn_710119FD70");
void Layout_710119FE10(void*) __asm__("Fn_710119FE10");

// 0x71011A0B40
void Init_011A0B40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x65A9C406, Make_710119FD70, Layout_710119FE10);  // hot
}
