// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABA78"), gLinkThka __asm__("g_71019ABA7C"), gLinkComp __asm__("g_71019ABA80"),
    gLinkTemp __asm__("g_71019ABA84");
extern u32 gStateNone __asm__("g_71019ABA88"), gStateActv __asm__("g_71019ABA8C"), gStateIctv __asm__("g_71019ABA90");
extern u32 gMessageNone __asm__("g_71019ABA94"), gMessageActv __asm__("g_71019ABA98"),
    gMessageIctv __asm__("g_71019ABA9C"), gMessageXdel __asm__("g_71019ABAA0"), gMessageLact __asm__("g_71019ABAA4"),
    gMessageTact __asm__("g_71019ABAA8"), gMessageAcmp __asm__("g_71019ABAAC"), gMessageIcmp __asm__("g_71019ABAB0");
extern bool gRegistered __asm__("g_71019ABAB4");
void Make_710074BCF0(void*) __asm__("Fn_710074BCF0");
void Layout_710086C350(void*) __asm__("Fn_710086C350");

// 0x7101192AC0
void Init_01192AC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4E703073, Make_710074BCF0, Layout_710086C350);  // hot
}
