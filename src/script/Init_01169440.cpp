// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A8F44"), gLinkThka __asm__("g_71019A8F48"), gLinkComp __asm__("g_71019A8F4C"),
    gLinkTemp __asm__("g_71019A8F50");
extern u32 gStateNone __asm__("g_71019A8F54"), gStateActv __asm__("g_71019A8F58"), gStateIctv __asm__("g_71019A8F5C");
extern u32 gMessageNone __asm__("g_71019A8F60"), gMessageActv __asm__("g_71019A8F64"),
    gMessageIctv __asm__("g_71019A8F68"), gMessageXdel __asm__("g_71019A8F6C"), gMessageLact __asm__("g_71019A8F70"),
    gMessageTact __asm__("g_71019A8F74"), gMessageAcmp __asm__("g_71019A8F78"), gMessageIcmp __asm__("g_71019A8F7C");
extern bool gRegistered __asm__("g_71019A8F80");
void Make_7100C8B7F0(void*) __asm__("_Z10InitC8B7F0P9ObjC8B7F0");
void Layout_7100C8B950(void*) __asm__("_Z10InitC8B950P9ObjC8B950");

// 0x7101169440
void Init_01169440() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x08311F3A, Make_7100C8B7F0, Layout_7100C8B950);  // hot
}
