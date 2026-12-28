// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B3ED8"), gLinkThka __asm__("g_71019B3EDC"), gLinkComp __asm__("g_71019B3EE0"),
    gLinkTemp __asm__("g_71019B3EE4");
extern u32 gStateNone __asm__("g_71019B3EE8"), gStateActv __asm__("g_71019B3EEC"), gStateIctv __asm__("g_71019B3EF0");
extern u32 gMessageNone __asm__("g_71019B3EF4"), gMessageActv __asm__("g_71019B3EF8"),
    gMessageIctv __asm__("g_71019B3EFC"), gMessageXdel __asm__("g_71019B3F00"), gMessageLact __asm__("g_71019B3F04"),
    gMessageTact __asm__("g_71019B3F08"), gMessageAcmp __asm__("g_71019B3F0C"), gMessageIcmp __asm__("g_71019B3F10");
extern bool gRegistered __asm__("g_71019B3F14");
void Make_71008FC1A0(void*) __asm__("Fn_71008FC1A0");
void Layout_7100885A30(void*) __asm__("Fn_7100885A30");

// 0x71011AF430
void Init_011AF430() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x815F3BCA, Make_71008FC1A0, Layout_7100885A30);  // hot
}
