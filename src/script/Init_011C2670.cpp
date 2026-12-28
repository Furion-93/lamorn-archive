// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDA34"), gLinkThka __asm__("g_71019BDA38"), gLinkComp __asm__("g_71019BDA3C"),
    gLinkTemp __asm__("g_71019BDA40");
extern u32 gStateNone __asm__("g_71019BDA44"), gStateActv __asm__("g_71019BDA48"), gStateIctv __asm__("g_71019BDA4C");
extern u32 gMessageNone __asm__("g_71019BDA50"), gMessageActv __asm__("g_71019BDA54"),
    gMessageIctv __asm__("g_71019BDA58"), gMessageXdel __asm__("g_71019BDA5C"), gMessageLact __asm__("g_71019BDA60"),
    gMessageTact __asm__("g_71019BDA64"), gMessageAcmp __asm__("g_71019BDA68"), gMessageIcmp __asm__("g_71019BDA6C");
extern bool gRegistered __asm__("g_71019BDA70");
void Make_71007CC090(void*) __asm__("Fn_71007CC090");
void Layout_7100870490(void*) __asm__("Fn_7100870490");

// 0x71011C2670
void Init_011C2670() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x44AB82AC, Make_71007CC090, Layout_7100870490);  // hot
}
