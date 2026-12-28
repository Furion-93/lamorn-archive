// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABA38"), gLinkThka __asm__("g_71019ABA3C"), gLinkComp __asm__("g_71019ABA40"),
    gLinkTemp __asm__("g_71019ABA44");
extern u32 gStateNone __asm__("g_71019ABA48"), gStateActv __asm__("g_71019ABA4C"), gStateIctv __asm__("g_71019ABA50");
extern u32 gMessageNone __asm__("g_71019ABA54"), gMessageActv __asm__("g_71019ABA58"),
    gMessageIctv __asm__("g_71019ABA5C"), gMessageXdel __asm__("g_71019ABA60"), gMessageLact __asm__("g_71019ABA64"),
    gMessageTact __asm__("g_71019ABA68"), gMessageAcmp __asm__("g_71019ABA6C"), gMessageIcmp __asm__("g_71019ABA70");
extern bool gRegistered __asm__("g_71019ABA74");
void Make_71011907B0(void*) __asm__("Fn_71011907B0");
void Layout_7101190850(void*) __asm__("Fn_7101190850");

// 0x7101191D30
void Init_01191D30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x07E8CBA2, Make_71011907B0, Layout_7101190850);  // hot
}
