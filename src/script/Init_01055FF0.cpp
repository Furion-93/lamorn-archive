// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975978"), gLinkThka __asm__("g_710197597C"), gLinkComp __asm__("g_7101975980"),
    gLinkTemp __asm__("g_7101975984");
extern u32 gStateNone __asm__("g_7101975988"), gStateActv __asm__("g_710197598C"), gStateIctv __asm__("g_7101975990");
extern u32 gMessageNone __asm__("g_7101975994"), gMessageActv __asm__("g_7101975998"),
    gMessageIctv __asm__("g_710197599C"), gMessageXdel __asm__("g_71019759A0"), gMessageLact __asm__("g_71019759A4"),
    gMessageTact __asm__("g_71019759A8"), gMessageAcmp __asm__("g_71019759AC"), gMessageIcmp __asm__("g_71019759B0");
extern bool gRegistered __asm__("g_71019759B4");
void Make_7101055A30(void*) __asm__("Fn_7101055A30");
void Layout_7101055AD0(void*) __asm__("Fn_7101055AD0");

// 0x7101055FF0
void Init_01055FF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0844456C, Make_7101055A30, Layout_7101055AD0);  // hot
}
