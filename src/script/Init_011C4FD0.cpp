// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDB74"), gLinkThka __asm__("g_71019BDB78"), gLinkComp __asm__("g_71019BDB7C"),
    gLinkTemp __asm__("g_71019BDB80");
extern u32 gStateNone __asm__("g_71019BDB84"), gStateActv __asm__("g_71019BDB88"), gStateIctv __asm__("g_71019BDB8C");
extern u32 gMessageNone __asm__("g_71019BDB90"), gMessageActv __asm__("g_71019BDB94"),
    gMessageIctv __asm__("g_71019BDB98"), gMessageXdel __asm__("g_71019BDB9C"), gMessageLact __asm__("g_71019BDBA0"),
    gMessageTact __asm__("g_71019BDBA4"), gMessageAcmp __asm__("g_71019BDBA8"), gMessageIcmp __asm__("g_71019BDBAC");
extern bool gRegistered __asm__("g_71019BDBB0");
void Make_71011C48A0(void*) __asm__("Fn_71011C48A0");
void Layout_71011C4940(void*) __asm__("Fn_71011C4940");

// 0x71011C4FD0
void Init_011C4FD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6CC8D9A1, Make_71011C48A0, Layout_71011C4940);  // hot
}
