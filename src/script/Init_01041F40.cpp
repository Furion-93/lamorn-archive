// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974CE8"), gLinkThka __asm__("g_7101974CEC"), gLinkComp __asm__("g_7101974CF0"),
    gLinkTemp __asm__("g_7101974CF4");
extern u32 gStateNone __asm__("g_7101974CF8"), gStateActv __asm__("g_7101974CFC"), gStateIctv __asm__("g_7101974D00");
extern u32 gMessageNone __asm__("g_7101974D04"), gMessageActv __asm__("g_7101974D08"),
    gMessageIctv __asm__("g_7101974D0C"), gMessageXdel __asm__("g_7101974D10"), gMessageLact __asm__("g_7101974D14"),
    gMessageTact __asm__("g_7101974D18"), gMessageAcmp __asm__("g_7101974D1C"), gMessageIcmp __asm__("g_7101974D20");
extern bool gRegistered __asm__("g_7101974D24");
void Make_710086AE90(void*) __asm__("Fn_710086AE90");
void Layout_71009104E0(void*) __asm__("Fn_71009104E0");

// 0x7101041F40
void Init_01041F40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x357EC713, Make_710086AE90, Layout_71009104E0);  // hot
}
