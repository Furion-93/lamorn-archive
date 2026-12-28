// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB678"), gLinkThka __asm__("g_71019AB67C"), gLinkComp __asm__("g_71019AB680"),
    gLinkTemp __asm__("g_71019AB684");
extern u32 gStateNone __asm__("g_71019AB688"), gStateActv __asm__("g_71019AB68C"), gStateIctv __asm__("g_71019AB690");
extern u32 gMessageNone __asm__("g_71019AB694"), gMessageActv __asm__("g_71019AB698"),
    gMessageIctv __asm__("g_71019AB69C"), gMessageXdel __asm__("g_71019AB6A0"), gMessageLact __asm__("g_71019AB6A4"),
    gMessageTact __asm__("g_71019AB6A8"), gMessageAcmp __asm__("g_71019AB6AC"), gMessageIcmp __asm__("g_71019AB6B0");
extern bool gRegistered __asm__("g_71019AB6B4");
void Make_7100808290(void*) __asm__("Fn_7100808290");
void Layout_71008C5B10(void*) __asm__("Fn_71008C5B10");

// 0x7101183470
void Init_01183470() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF91DE5DE, Make_7100808290, Layout_71008C5B10);  // hot
}
