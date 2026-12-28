// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986DE8"), gLinkThka __asm__("g_7101986DEC"), gLinkComp __asm__("g_7101986DF0"),
    gLinkTemp __asm__("g_7101986DF4");
extern u32 gStateNone __asm__("g_7101986DF8"), gStateActv __asm__("g_7101986DFC"), gStateIctv __asm__("g_7101986E00");
extern u32 gMessageNone __asm__("g_7101986E04"), gMessageActv __asm__("g_7101986E08"),
    gMessageIctv __asm__("g_7101986E0C"), gMessageXdel __asm__("g_7101986E10"), gMessageLact __asm__("g_7101986E14"),
    gMessageTact __asm__("g_7101986E18"), gMessageAcmp __asm__("g_7101986E1C"), gMessageIcmp __asm__("g_7101986E20");
extern bool gRegistered __asm__("g_7101986E24");
void Make_71008A71C0(void*) __asm__("Fn_71008A71C0");
void Layout_7100922920(void*) __asm__("Fn_7100922920");

// 0x71010AA130
void Init_010AA130() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x332EAF7B, Make_71008A71C0, Layout_7100922920);  // hot
}
