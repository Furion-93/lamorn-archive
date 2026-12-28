// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDB34"), gLinkThka __asm__("g_71019BDB38"), gLinkComp __asm__("g_71019BDB3C"),
    gLinkTemp __asm__("g_71019BDB40");
extern u32 gStateNone __asm__("g_71019BDB44"), gStateActv __asm__("g_71019BDB48"), gStateIctv __asm__("g_71019BDB4C");
extern u32 gMessageNone __asm__("g_71019BDB50"), gMessageActv __asm__("g_71019BDB54"),
    gMessageIctv __asm__("g_71019BDB58"), gMessageXdel __asm__("g_71019BDB5C"), gMessageLact __asm__("g_71019BDB60"),
    gMessageTact __asm__("g_71019BDB64"), gMessageAcmp __asm__("g_71019BDB68"), gMessageIcmp __asm__("g_71019BDB6C");
extern bool gRegistered __asm__("g_71019BDB70");
void Make_71011C3F50(void*) __asm__("Fn_71011C3F50");
void Layout_71011C3FF0(void*) __asm__("Fn_71011C3FF0");

// 0x71011C4710
void Init_011C4710() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB3FE2910, Make_71011C3F50, Layout_71011C3FF0);  // hot
}
