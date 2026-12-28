// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B3E98"), gLinkThka __asm__("g_71019B3E9C"), gLinkComp __asm__("g_71019B3EA0"),
    gLinkTemp __asm__("g_71019B3EA4");
extern u32 gStateNone __asm__("g_71019B3EA8"), gStateActv __asm__("g_71019B3EAC"), gStateIctv __asm__("g_71019B3EB0");
extern u32 gMessageNone __asm__("g_71019B3EB4"), gMessageActv __asm__("g_71019B3EB8"),
    gMessageIctv __asm__("g_71019B3EBC"), gMessageXdel __asm__("g_71019B3EC0"), gMessageLact __asm__("g_71019B3EC4"),
    gMessageTact __asm__("g_71019B3EC8"), gMessageAcmp __asm__("g_71019B3ECC"), gMessageIcmp __asm__("g_71019B3ED0");
extern bool gRegistered __asm__("g_71019B3ED4");
void Make_71009F33C0(void*) __asm__("Fn_71009F33C0");
void Layout_7100961F70(void*) __asm__("Fn_7100961F70");

// 0x71011AEED0
void Init_011AEED0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEA7B7840, Make_71009F33C0, Layout_7100961F70);  // hot
}
