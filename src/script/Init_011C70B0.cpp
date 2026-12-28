// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDCCC"), gLinkThka __asm__("g_71019BDCD0"), gLinkComp __asm__("g_71019BDCD4"),
    gLinkTemp __asm__("g_71019BDCD8");
extern u32 gStateNone __asm__("g_71019BDCDC"), gStateActv __asm__("g_71019BDCE0"), gStateIctv __asm__("g_71019BDCE4");
extern u32 gMessageNone __asm__("g_71019BDCE8"), gMessageActv __asm__("g_71019BDCEC"),
    gMessageIctv __asm__("g_71019BDCF0"), gMessageXdel __asm__("g_71019BDCF4"), gMessageLact __asm__("g_71019BDCF8"),
    gMessageTact __asm__("g_71019BDCFC"), gMessageAcmp __asm__("g_71019BDD00"), gMessageIcmp __asm__("g_71019BDD04");
extern bool gRegistered __asm__("g_71019BDD08");
void Make_71011C6A60(void*) __asm__("Fn_71011C6A60");
void Layout_71011C6B00(void*) __asm__("Fn_71011C6B00");

// 0x71011C70B0
void Init_011C70B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEEAB85A7, Make_71011C6A60, Layout_71011C6B00);  // hot
}
