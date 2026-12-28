// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB778"), gLinkThka __asm__("g_71019AB77C"), gLinkComp __asm__("g_71019AB780"),
    gLinkTemp __asm__("g_71019AB784");
extern u32 gStateNone __asm__("g_71019AB788"), gStateActv __asm__("g_71019AB78C"), gStateIctv __asm__("g_71019AB790");
extern u32 gMessageNone __asm__("g_71019AB794"), gMessageActv __asm__("g_71019AB798"),
    gMessageIctv __asm__("g_71019AB79C"), gMessageXdel __asm__("g_71019AB7A0"), gMessageLact __asm__("g_71019AB7A4"),
    gMessageTact __asm__("g_71019AB7A8"), gMessageAcmp __asm__("g_71019AB7AC"), gMessageIcmp __asm__("g_71019AB7B0");
extern bool gRegistered __asm__("g_71019AB7B4");
void Make_71007AF060(void*) __asm__("Fn_71007AF060");
void Layout_7100842B70(void*) __asm__("Fn_7100842B70");

// 0x7101187910
void Init_01187910() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6B5E8B19, Make_71007AF060, Layout_7100842B70);  // hot
}
