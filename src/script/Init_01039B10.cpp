// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974730"), gLinkThka __asm__("g_7101974734"), gLinkComp __asm__("g_7101974738"),
    gLinkTemp __asm__("g_710197473C");
extern u32 gStateNone __asm__("g_7101974740"), gStateActv __asm__("g_7101974744"), gStateIctv __asm__("g_7101974748");
extern u32 gMessageNone __asm__("g_710197474C"), gMessageActv __asm__("g_7101974750"),
    gMessageIctv __asm__("g_7101974754"), gMessageXdel __asm__("g_7101974758"), gMessageLact __asm__("g_710197475C"),
    gMessageTact __asm__("g_7101974760"), gMessageAcmp __asm__("g_7101974764"), gMessageIcmp __asm__("g_7101974768");
extern bool gRegistered __asm__("g_710197476C");
void Make_7100850040(void*) __asm__("Fn_7100850040");
void Layout_71007C5810(void*) __asm__("Fn_71007C5810");

// 0x7101039B10
void Init_01039B10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x00CA3EEA, Make_7100850040, Layout_71007C5810);  // hot
}
