// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986CE8"), gLinkThka __asm__("g_7101986CEC"), gLinkComp __asm__("g_7101986CF0"),
    gLinkTemp __asm__("g_7101986CF4");
extern u32 gStateNone __asm__("g_7101986CF8"), gStateActv __asm__("g_7101986CFC"), gStateIctv __asm__("g_7101986D00");
extern u32 gMessageNone __asm__("g_7101986D04"), gMessageActv __asm__("g_7101986D08"),
    gMessageIctv __asm__("g_7101986D0C"), gMessageXdel __asm__("g_7101986D10"), gMessageLact __asm__("g_7101986D14"),
    gMessageTact __asm__("g_7101986D18"), gMessageAcmp __asm__("g_7101986D1C"), gMessageIcmp __asm__("g_7101986D20");
extern bool gRegistered __asm__("g_7101986D24");
void Make_7100A11560(void*) __asm__("Fn_7100A11560");
void Layout_710098B550(void*) __asm__("Fn_710098B550");

// 0x71010A76F0
void Init_010A76F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5DC84558, Make_7100A11560, Layout_710098B550);  // hot
}
