// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDD0C"), gLinkThka __asm__("g_71019BDD10"), gLinkComp __asm__("g_71019BDD14"),
    gLinkTemp __asm__("g_71019BDD18");
extern u32 gStateNone __asm__("g_71019BDD1C"), gStateActv __asm__("g_71019BDD20"), gStateIctv __asm__("g_71019BDD24");
extern u32 gMessageNone __asm__("g_71019BDD28"), gMessageActv __asm__("g_71019BDD2C"),
    gMessageIctv __asm__("g_71019BDD30"), gMessageXdel __asm__("g_71019BDD34"), gMessageLact __asm__("g_71019BDD38"),
    gMessageTact __asm__("g_71019BDD3C"), gMessageAcmp __asm__("g_71019BDD40"), gMessageIcmp __asm__("g_71019BDD44");
extern bool gRegistered __asm__("g_71019BDD48");
void Make_71006118D0(void*) __asm__("Fn_71006118D0");
void Layout_7100707B20(void*) __asm__("Fn_7100707B20");

// 0x71011C75A0
void Init_011C75A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x82998CC0, Make_71006118D0, Layout_7100707B20);  // hot
}
