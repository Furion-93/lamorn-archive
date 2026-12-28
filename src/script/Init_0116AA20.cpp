// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A8FD4"), gLinkThka __asm__("g_71019A8FD8"), gLinkComp __asm__("g_71019A8FDC"),
    gLinkTemp __asm__("g_71019A8FE0");
extern u32 gStateNone __asm__("g_71019A8FE4"), gStateActv __asm__("g_71019A8FE8"), gStateIctv __asm__("g_71019A8FEC");
extern u32 gMessageNone __asm__("g_71019A8FF0"), gMessageActv __asm__("g_71019A8FF4"),
    gMessageIctv __asm__("g_71019A8FF8"), gMessageXdel __asm__("g_71019A8FFC"), gMessageLact __asm__("g_71019A9000"),
    gMessageTact __asm__("g_71019A9004"), gMessageAcmp __asm__("g_71019A9008"), gMessageIcmp __asm__("g_71019A900C");
extern bool gRegistered __asm__("g_71019A9010");
void Make_7100C8C620(void*) __asm__("Fn_7100C8C620");
void Layout_7100C8C760(void*) __asm__("fn_7100C8C760");

// 0x710116AA20
void Init_0116AA20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD7F69652, Make_7100C8C620, Layout_7100C8C760);  // hot
}
