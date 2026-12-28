// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDA74"), gLinkThka __asm__("g_71019BDA78"), gLinkComp __asm__("g_71019BDA7C"),
    gLinkTemp __asm__("g_71019BDA80");
extern u32 gStateNone __asm__("g_71019BDA84"), gStateActv __asm__("g_71019BDA88"), gStateIctv __asm__("g_71019BDA8C");
extern u32 gMessageNone __asm__("g_71019BDA90"), gMessageActv __asm__("g_71019BDA94"),
    gMessageIctv __asm__("g_71019BDA98"), gMessageXdel __asm__("g_71019BDA9C"), gMessageLact __asm__("g_71019BDAA0"),
    gMessageTact __asm__("g_71019BDAA4"), gMessageAcmp __asm__("g_71019BDAA8"), gMessageIcmp __asm__("g_71019BDAAC");
extern bool gRegistered __asm__("g_71019BDAB0");
void Make_71007E7E00(void*) __asm__("Fn_71007E7E00");
void Layout_7100868610(void*) __asm__("Fn_7100868610");

// 0x71011C2E30
void Init_011C2E30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x40392935, Make_71007E7E00, Layout_7100868610);  // hot
}
