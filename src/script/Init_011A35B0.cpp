// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC0C4"), gLinkThka __asm__("g_71019AC0C8"), gLinkComp __asm__("g_71019AC0CC"),
    gLinkTemp __asm__("g_71019AC0D0");
extern u32 gStateNone __asm__("g_71019AC0D4"), gStateActv __asm__("g_71019AC0D8"), gStateIctv __asm__("g_71019AC0DC");
extern u32 gMessageNone __asm__("g_71019AC0E0"), gMessageActv __asm__("g_71019AC0E4"),
    gMessageIctv __asm__("g_71019AC0E8"), gMessageXdel __asm__("g_71019AC0EC"), gMessageLact __asm__("g_71019AC0F0"),
    gMessageTact __asm__("g_71019AC0F4"), gMessageAcmp __asm__("g_71019AC0F8"), gMessageIcmp __asm__("g_71019AC0FC");
extern bool gRegistered __asm__("g_71019AC100");
void Make_7100A04A80(void*) __asm__("Fn_7100A04A80");
void Layout_7100A5CFC0(void*) __asm__("Fn_7100A5CFC0");

// 0x71011A35B0
void Init_011A35B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x30AD0C37, Make_7100A04A80, Layout_7100A5CFC0);  // hot
}
