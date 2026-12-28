// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB4F8"), gLinkThka __asm__("g_71019AB4FC"), gLinkComp __asm__("g_71019AB500"),
    gLinkTemp __asm__("g_71019AB504");
extern u32 gStateNone __asm__("g_71019AB508"), gStateActv __asm__("g_71019AB50C"), gStateIctv __asm__("g_71019AB510");
extern u32 gMessageNone __asm__("g_71019AB514"), gMessageActv __asm__("g_71019AB518"),
    gMessageIctv __asm__("g_71019AB51C"), gMessageXdel __asm__("g_71019AB520"), gMessageLact __asm__("g_71019AB524"),
    gMessageTact __asm__("g_71019AB528"), gMessageAcmp __asm__("g_71019AB52C"), gMessageIcmp __asm__("g_71019AB530");
extern bool gRegistered __asm__("g_71019AB534");
void Make_71009972E0(void*) __asm__("Fn_71009972E0");
void Layout_71009F7190(void*) __asm__("Fn_71009F7190");

// 0x710117A3E0
void Init_0117A3E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8703D9C8, Make_71009972E0, Layout_71009F7190);  // hot
}
