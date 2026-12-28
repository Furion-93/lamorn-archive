// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019750F8"), gLinkThka __asm__("g_71019750FC"), gLinkComp __asm__("g_7101975100"),
    gLinkTemp __asm__("g_7101975104");
extern u32 gStateNone __asm__("g_7101975108"), gStateActv __asm__("g_710197510C"), gStateIctv __asm__("g_7101975110");
extern u32 gMessageNone __asm__("g_7101975114"), gMessageActv __asm__("g_7101975118"),
    gMessageIctv __asm__("g_710197511C"), gMessageXdel __asm__("g_7101975120"), gMessageLact __asm__("g_7101975124"),
    gMessageTact __asm__("g_7101975128"), gMessageAcmp __asm__("g_710197512C"), gMessageIcmp __asm__("g_7101975130");
extern bool gRegistered __asm__("g_7101975134");
void Make_7100A6D3F0(void*) __asm__("Fn_7100A6D3F0");
void Layout_7100A0EE20(void*) __asm__("Fn_7100A0EE20");

// 0x71010486E0
void Init_010486E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x22647F6F, Make_7100A6D3F0, Layout_7100A0EE20);  // hot
}
