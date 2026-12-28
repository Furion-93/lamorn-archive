// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A9094"), gLinkThka __asm__("g_71019A9098"), gLinkComp __asm__("g_71019A909C"),
    gLinkTemp __asm__("g_71019A90A0");
extern u32 gStateNone __asm__("g_71019A90A4"), gStateActv __asm__("g_71019A90A8"), gStateIctv __asm__("g_71019A90AC");
extern u32 gMessageNone __asm__("g_71019A90B0"), gMessageActv __asm__("g_71019A90B4"),
    gMessageIctv __asm__("g_71019A90B8"), gMessageXdel __asm__("g_71019A90BC"), gMessageLact __asm__("g_71019A90C0"),
    gMessageTact __asm__("g_71019A90C4"), gMessageAcmp __asm__("g_71019A90C8"), gMessageIcmp __asm__("g_71019A90CC");
extern bool gRegistered __asm__("g_71019A90D0");
void Make_710066D350(void*) __asm__("Fn_710066D350");
void Layout_71005B12D0(void*) __asm__("Fn_71005B12D0");

// 0x710116C280
void Init_0116C280() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8975330F, Make_710066D350, Layout_71005B12D0);  // hot
}
