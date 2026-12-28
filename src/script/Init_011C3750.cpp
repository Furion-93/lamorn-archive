// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDAB4"), gLinkThka __asm__("g_71019BDAB8"), gLinkComp __asm__("g_71019BDABC"),
    gLinkTemp __asm__("g_71019BDAC0");
extern u32 gStateNone __asm__("g_71019BDAC4"), gStateActv __asm__("g_71019BDAC8"), gStateIctv __asm__("g_71019BDACC");
extern u32 gMessageNone __asm__("g_71019BDAD0"), gMessageActv __asm__("g_71019BDAD4"),
    gMessageIctv __asm__("g_71019BDAD8"), gMessageXdel __asm__("g_71019BDADC"), gMessageLact __asm__("g_71019BDAE0"),
    gMessageTact __asm__("g_71019BDAE4"), gMessageAcmp __asm__("g_71019BDAE8"), gMessageIcmp __asm__("g_71019BDAEC");
extern bool gRegistered __asm__("g_71019BDAF0");
void Make_71007CC2A0(void*) __asm__("Fn_71007CC2A0");
void Layout_71008705D0(void*) __asm__("Fn_71008705D0");

// 0x71011C3750
void Init_011C3750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCFDB713D, Make_71007CC2A0, Layout_71008705D0);  // hot
}
