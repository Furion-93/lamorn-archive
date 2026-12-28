// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB7F8"), gLinkThka __asm__("g_71019AB7FC"), gLinkComp __asm__("g_71019AB800"),
    gLinkTemp __asm__("g_71019AB804");
extern u32 gStateNone __asm__("g_71019AB808"), gStateActv __asm__("g_71019AB80C"), gStateIctv __asm__("g_71019AB810");
extern u32 gMessageNone __asm__("g_71019AB814"), gMessageActv __asm__("g_71019AB818"),
    gMessageIctv __asm__("g_71019AB81C"), gMessageXdel __asm__("g_71019AB820"), gMessageLact __asm__("g_71019AB824"),
    gMessageTact __asm__("g_71019AB828"), gMessageAcmp __asm__("g_71019AB82C"), gMessageIcmp __asm__("g_71019AB830");
extern bool gRegistered __asm__("g_71019AB834");
void Make_7100990300(void*) __asm__("Fn_7100990300");
void Layout_71009C8EC0(void*) __asm__("Fn_71009C8EC0");

// 0x7101188E10
void Init_01188E10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA00D996B, Make_7100990300, Layout_71009C8EC0);  // hot
}
