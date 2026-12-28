// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDF0C"), gLinkThka __asm__("g_71019BDF10"), gLinkComp __asm__("g_71019BDF14"),
    gLinkTemp __asm__("g_71019BDF18");
extern u32 gStateNone __asm__("g_71019BDF1C"), gStateActv __asm__("g_71019BDF20"), gStateIctv __asm__("g_71019BDF24");
extern u32 gMessageNone __asm__("g_71019BDF28"), gMessageActv __asm__("g_71019BDF2C"),
    gMessageIctv __asm__("g_71019BDF30"), gMessageXdel __asm__("g_71019BDF34"), gMessageLact __asm__("g_71019BDF38"),
    gMessageTact __asm__("g_71019BDF3C"), gMessageAcmp __asm__("g_71019BDF40"), gMessageIcmp __asm__("g_71019BDF44");
extern bool gRegistered __asm__("g_71019BDF48");
void Make_7100C9C3E0(void*) __asm__("Fn_7100C9C3E0");
void Layout_7100C9C4E0(void*) __asm__("fn_7100C9C4E0");

// 0x71011CA540
void Init_011CA540() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4C64A041, Make_7100C9C3E0, Layout_7100C9C4E0);  // hot
}
