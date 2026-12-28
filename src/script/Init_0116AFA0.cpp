// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A9014"), gLinkThka __asm__("g_71019A9018"), gLinkComp __asm__("g_71019A901C"),
    gLinkTemp __asm__("g_71019A9020");
extern u32 gStateNone __asm__("g_71019A9024"), gStateActv __asm__("g_71019A9028"), gStateIctv __asm__("g_71019A902C");
extern u32 gMessageNone __asm__("g_71019A9030"), gMessageActv __asm__("g_71019A9034"),
    gMessageIctv __asm__("g_71019A9038"), gMessageXdel __asm__("g_71019A903C"), gMessageLact __asm__("g_71019A9040"),
    gMessageTact __asm__("g_71019A9044"), gMessageAcmp __asm__("g_71019A9048"), gMessageIcmp __asm__("g_71019A904C");
extern bool gRegistered __asm__("g_71019A9050");
void Make_7100C8CD70(void*) __asm__("Fn_7100C8CD70");
void Layout_7100C8CE70(void*) __asm__("fn_7100C8CE70");

// 0x710116AFA0
void Init_0116AFA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4F5CF8C4, Make_7100C8CD70, Layout_7100C8CE70);  // hot
}
