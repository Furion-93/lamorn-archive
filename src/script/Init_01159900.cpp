// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A3028");
extern u32 gLinkNone __asm__("g_71019A3030"), gLinkThka __asm__("g_71019A3034"), gLinkComp __asm__("g_71019A3038"),
    gLinkTemp __asm__("g_71019A303C");
extern u32 gStateNone __asm__("g_71019A3040"), gStateActv __asm__("g_71019A3044"), gStateIctv __asm__("g_71019A3048");
extern u32 gMessageNone __asm__("g_71019A304C"), gMessageActv __asm__("g_71019A3050"),
    gMessageXdel __asm__("g_71019A3058"), gMessageLact __asm__("g_71019A305C"), gMessageIctv __asm__("g_71019A3054"),
    gMessageTact __asm__("g_71019A3060"), gMessageAcmp __asm__("g_71019A3064"), gMessageIcmp __asm__("g_71019A3068");
extern bool gRegistered __asm__("g_71019A3074");
extern u64a4 g_71019A306C;
void Make_7100C86C10(void*) __asm__("fn_7100C86C10");
void Layout_71007E6A40(void*) __asm__("fn_71007E6A40");

// 0x7101159900
void Init_01159900() {
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A306C = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x07C631E3, Make_7100C86C10, Layout_71007E6A40);  // hot
}
