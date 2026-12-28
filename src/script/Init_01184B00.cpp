// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB6B8"), gLinkThka __asm__("g_71019AB6BC"), gLinkComp __asm__("g_71019AB6C0"),
    gLinkTemp __asm__("g_71019AB6C4");
extern u32 gStateNone __asm__("g_71019AB6C8"), gStateActv __asm__("g_71019AB6CC"), gStateIctv __asm__("g_71019AB6D0");
extern u32 gMessageNone __asm__("g_71019AB6D4"), gMessageActv __asm__("g_71019AB6D8"),
    gMessageIctv __asm__("g_71019AB6DC"), gMessageXdel __asm__("g_71019AB6E0"), gMessageLact __asm__("g_71019AB6E4"),
    gMessageTact __asm__("g_71019AB6E8"), gMessageAcmp __asm__("g_71019AB6EC"), gMessageIcmp __asm__("g_71019AB6F0");
extern bool gRegistered __asm__("g_71019AB6F4");
void Make_7101183610(void*) __asm__("Fn_7101183610");
void Layout_71011836B0(void*) __asm__("Fn_71011836B0");

// 0x7101184B00
void Init_01184B00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x494C2552, Make_7101183610, Layout_71011836B0);  // hot
}
