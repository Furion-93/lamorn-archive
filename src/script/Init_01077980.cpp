// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978AFC"), gLinkThka __asm__("g_7101978B00"), gLinkComp __asm__("g_7101978B04"),
    gLinkTemp __asm__("g_7101978B08");
extern u32 gStateNone __asm__("g_7101978B0C"), gStateActv __asm__("g_7101978B10"), gStateIctv __asm__("g_7101978B14");
extern u32 gMessageNone __asm__("g_7101978B18"), gMessageActv __asm__("g_7101978B1C"),
    gMessageIctv __asm__("g_7101978B20"), gMessageXdel __asm__("g_7101978B24"), gMessageLact __asm__("g_7101978B28"),
    gMessageTact __asm__("g_7101978B2C"), gMessageAcmp __asm__("g_7101978B30"), gMessageIcmp __asm__("g_7101978B34");
extern bool gRegistered __asm__("g_7101978B38");
void Make_710082B1C0(void*) __asm__("Fn_710082B1C0");
void Layout_710078FC40(void*) __asm__("Fn_710078FC40");

// 0x7101077980
void Init_01077980() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3D5502D6, Make_710082B1C0, Layout_710078FC40);  // hot
}
