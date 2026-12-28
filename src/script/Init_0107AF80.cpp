// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978CFC"), gLinkThka __asm__("g_7101978D00"), gLinkComp __asm__("g_7101978D04"),
    gLinkTemp __asm__("g_7101978D08");
extern u32 gStateNone __asm__("g_7101978D0C"), gStateActv __asm__("g_7101978D10"), gStateIctv __asm__("g_7101978D14");
extern u32 gMessageNone __asm__("g_7101978D18"), gMessageActv __asm__("g_7101978D1C"),
    gMessageIctv __asm__("g_7101978D20"), gMessageXdel __asm__("g_7101978D24"), gMessageLact __asm__("g_7101978D28"),
    gMessageTact __asm__("g_7101978D2C"), gMessageAcmp __asm__("g_7101978D30"), gMessageIcmp __asm__("g_7101978D34");
extern bool gRegistered __asm__("g_7101978D38");
void Make_7100AA2190(void*) __asm__("Fn_7100AA2190");
void Layout_7100A41510(void*) __asm__("Fn_7100A41510");

// 0x710107AF80
void Init_0107AF80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE477C7CC, Make_7100AA2190, Layout_7100A41510);  // hot
}
