// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB7B8"), gLinkThka __asm__("g_71019AB7BC"), gLinkComp __asm__("g_71019AB7C0"),
    gLinkTemp __asm__("g_71019AB7C4");
extern u32 gStateNone __asm__("g_71019AB7C8"), gStateActv __asm__("g_71019AB7CC"), gStateIctv __asm__("g_71019AB7D0");
extern u32 gMessageNone __asm__("g_71019AB7D4"), gMessageActv __asm__("g_71019AB7D8"),
    gMessageIctv __asm__("g_71019AB7DC"), gMessageXdel __asm__("g_71019AB7E0"), gMessageLact __asm__("g_71019AB7E4"),
    gMessageTact __asm__("g_71019AB7E8"), gMessageAcmp __asm__("g_71019AB7EC"), gMessageIcmp __asm__("g_71019AB7F0");
extern bool gRegistered __asm__("g_71019AB7F4");
void Make_71005B0F10(void*) __asm__("Fn_71005B0F10");
void Layout_7100791A10(void*) __asm__("Fn_7100791A10");

// 0x7101188570
void Init_01188570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x47AA3E58, Make_71005B0F10, Layout_7100791A10);  // hot
}
