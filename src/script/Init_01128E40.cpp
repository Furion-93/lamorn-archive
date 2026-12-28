// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019951D8"), gLinkThka __asm__("g_71019951DC"), gLinkComp __asm__("g_71019951E0"),
    gLinkTemp __asm__("g_71019951E4");
extern u32 gStateNone __asm__("g_71019951E8"), gStateActv __asm__("g_71019951EC"), gStateIctv __asm__("g_71019951F0");
extern u32 gMessageNone __asm__("g_71019951F4"), gMessageActv __asm__("g_71019951F8"),
    gMessageIctv __asm__("g_71019951FC"), gMessageXdel __asm__("g_7101995200"), gMessageLact __asm__("g_7101995204"),
    gMessageTact __asm__("g_7101995208"), gMessageAcmp __asm__("g_710199520C"), gMessageIcmp __asm__("g_7101995210");
extern bool gRegistered __asm__("g_7101995250");
extern TypeHashAndId g_7101995214, g_7101995228, g_710199523C;
void Make_7101128450(void*) __asm__("Fn_7101128450");
void Layout_71011284F0(void*) __asm__("Fn_71011284F0");

// 0x7101128E40
void Init_01128E40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101995214.Set(0xF1735348);
    g_7101995228.Set(0x8E3F9FA5);
    g_710199523C.Set(0x12D934F4);
    gRegistered = RegisterType(0x4D6DABF5, Make_7101128450, Layout_71011284F0);  // hot
}
