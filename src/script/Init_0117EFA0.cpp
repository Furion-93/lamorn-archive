// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB5F8"), gLinkThka __asm__("g_71019AB5FC"), gLinkComp __asm__("g_71019AB600"),
    gLinkTemp __asm__("g_71019AB604");
extern u32 gStateNone __asm__("g_71019AB608"), gStateActv __asm__("g_71019AB60C"), gStateIctv __asm__("g_71019AB610");
extern u32 gMessageNone __asm__("g_71019AB614"), gMessageActv __asm__("g_71019AB618"),
    gMessageIctv __asm__("g_71019AB61C"), gMessageXdel __asm__("g_71019AB620"), gMessageLact __asm__("g_71019AB624"),
    gMessageTact __asm__("g_71019AB628"), gMessageAcmp __asm__("g_71019AB62C"), gMessageIcmp __asm__("g_71019AB630");
extern bool gRegistered __asm__("g_71019AB634");
void Make_7100C8FB60(void*) __asm__("Fn_7100C8FB60");
void Layout_710065C720(void*) __asm__("_Z10Init65C720P9Obj65C720");

// 0x710117EFA0
void Init_0117EFA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x26FF7ABB, Make_7100C8FB60, Layout_710065C720);  // hot
}
