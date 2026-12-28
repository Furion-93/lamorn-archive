// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975078"), gLinkThka __asm__("g_710197507C"), gLinkComp __asm__("g_7101975080"),
    gLinkTemp __asm__("g_7101975084");
extern u32 gStateNone __asm__("g_7101975088"), gStateActv __asm__("g_710197508C"), gStateIctv __asm__("g_7101975090");
extern u32 gMessageNone __asm__("g_7101975094"), gMessageActv __asm__("g_7101975098"),
    gMessageIctv __asm__("g_710197509C"), gMessageXdel __asm__("g_71019750A0"), gMessageLact __asm__("g_71019750A4"),
    gMessageTact __asm__("g_71019750A8"), gMessageAcmp __asm__("g_71019750AC"), gMessageIcmp __asm__("g_71019750B0");
extern bool gRegistered __asm__("g_71019750B4");
void Make_71010474A0(void*) __asm__("Fn_71010474A0");
void Layout_7101047540(void*) __asm__("Fn_7101047540");

// 0x7101047A60
void Init_01047A60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x517F96CE, Make_71010474A0, Layout_7101047540);  // hot
}
