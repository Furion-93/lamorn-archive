// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999164"), gLinkThka __asm__("g_7101999168"), gLinkComp __asm__("g_710199916C"),
    gLinkTemp __asm__("g_7101999170");
extern u32 gStateNone __asm__("g_7101999174"), gStateActv __asm__("g_7101999178"), gStateIctv __asm__("g_710199917C");
extern u32 gMessageNone __asm__("g_7101999180"), gMessageActv __asm__("g_7101999184"),
    gMessageIctv __asm__("g_7101999188"), gMessageXdel __asm__("g_710199918C"), gMessageLact __asm__("g_7101999190"),
    gMessageTact __asm__("g_7101999194"), gMessageAcmp __asm__("g_7101999198"), gMessageIcmp __asm__("g_710199919C");
extern bool gRegistered __asm__("g_71019991A0");
void Make_7100A002F0(void*) __asm__("Fn_7100A002F0");
void Layout_7100971860(void*) __asm__("Fn_7100971860");

// 0x7101134FB0
void Init_01134FB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC9991902, Make_7100A002F0, Layout_7100971860);  // hot
}
