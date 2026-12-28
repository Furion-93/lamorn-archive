// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDE0C"), gLinkThka __asm__("g_71019BDE10"), gLinkComp __asm__("g_71019BDE14"),
    gLinkTemp __asm__("g_71019BDE18");
extern u32 gStateNone __asm__("g_71019BDE1C"), gStateActv __asm__("g_71019BDE20"), gStateIctv __asm__("g_71019BDE24");
extern u32 gMessageNone __asm__("g_71019BDE28"), gMessageActv __asm__("g_71019BDE2C"),
    gMessageIctv __asm__("g_71019BDE30"), gMessageXdel __asm__("g_71019BDE34"), gMessageLact __asm__("g_71019BDE38"),
    gMessageTact __asm__("g_71019BDE3C"), gMessageAcmp __asm__("g_71019BDE40"), gMessageIcmp __asm__("g_71019BDE44");
extern bool gRegistered __asm__("g_71019BDE48");
void Make_7100C9B970(void*) __asm__("Fn_7100C9B970");
void Layout_71011C8820(void*) __asm__("fn_71011C8820");

// 0x71011C8CE0
void Init_011C8CE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFCD32049, Make_7100C9B970, Layout_71011C8820);  // hot
}
