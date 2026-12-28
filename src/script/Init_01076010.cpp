// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019789FC"), gLinkThka __asm__("g_7101978A00"), gLinkComp __asm__("g_7101978A04"),
    gLinkTemp __asm__("g_7101978A08");
extern u32 gStateNone __asm__("g_7101978A0C"), gStateActv __asm__("g_7101978A10"), gStateIctv __asm__("g_7101978A14");
extern u32 gMessageNone __asm__("g_7101978A18"), gMessageActv __asm__("g_7101978A1C"),
    gMessageIctv __asm__("g_7101978A20"), gMessageXdel __asm__("g_7101978A24"), gMessageLact __asm__("g_7101978A28"),
    gMessageTact __asm__("g_7101978A2C"), gMessageAcmp __asm__("g_7101978A30"), gMessageIcmp __asm__("g_7101978A34");
extern bool gRegistered __asm__("g_7101978A38");
void Make_71009008D0(void*) __asm__("Fn_71009008D0");
void Layout_710090B070(void*) __asm__("Fn_710090B070");

// 0x7101076010
void Init_01076010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x48922D78, Make_71009008D0, Layout_710090B070);  // hot
}
