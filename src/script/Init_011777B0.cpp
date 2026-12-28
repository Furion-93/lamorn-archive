// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB438"), gLinkThka __asm__("g_71019AB43C"), gLinkComp __asm__("g_71019AB440"),
    gLinkTemp __asm__("g_71019AB444");
extern u32 gStateNone __asm__("g_71019AB448"), gStateActv __asm__("g_71019AB44C"), gStateIctv __asm__("g_71019AB450");
extern u32 gMessageNone __asm__("g_71019AB454"), gMessageActv __asm__("g_71019AB458"),
    gMessageIctv __asm__("g_71019AB45C"), gMessageXdel __asm__("g_71019AB460"), gMessageLact __asm__("g_71019AB464"),
    gMessageTact __asm__("g_71019AB468"), gMessageAcmp __asm__("g_71019AB46C"), gMessageIcmp __asm__("g_71019AB470");
extern bool gRegistered __asm__("g_71019AB474");
void Make_71011768A0(void*) __asm__("Fn_71011768A0");
void Layout_7101176940(void*) __asm__("Fn_7101176940");

// 0x71011777B0
void Init_011777B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x15340ACF, Make_71011768A0, Layout_7101176940);  // hot
}
