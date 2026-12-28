// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB538"), gLinkThka __asm__("g_71019AB53C"), gLinkComp __asm__("g_71019AB540"),
    gLinkTemp __asm__("g_71019AB544");
extern u32 gStateNone __asm__("g_71019AB548"), gStateActv __asm__("g_71019AB54C"), gStateIctv __asm__("g_71019AB550");
extern u32 gMessageNone __asm__("g_71019AB554"), gMessageActv __asm__("g_71019AB558"),
    gMessageIctv __asm__("g_71019AB55C"), gMessageXdel __asm__("g_71019AB560"), gMessageLact __asm__("g_71019AB564"),
    gMessageTact __asm__("g_71019AB568"), gMessageAcmp __asm__("g_71019AB56C"), gMessageIcmp __asm__("g_71019AB570");
extern bool gRegistered __asm__("g_71019AB574");
void Make_710117A570(void*) __asm__("Fn_710117A570");
void Layout_710117A610(void*) __asm__("Fn_710117A610");

// 0x710117B950
void Init_0117B950() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF6D617DA, Make_710117A570, Layout_710117A610);  // hot
}
