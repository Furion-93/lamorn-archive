// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999B00");
extern u32 gLinkNone __asm__("g_7101999A88"), gLinkThka __asm__("g_7101999A8C"), gLinkComp __asm__("g_7101999A90"),
    gLinkTemp __asm__("g_7101999A94");
extern u32 gStateNone __asm__("g_7101999A98"), gStateActv __asm__("g_7101999A9C"), gStateIctv __asm__("g_7101999AA0");
extern u32 gMessageNone __asm__("g_7101999AA4"), gMessageActv __asm__("g_7101999AA8"),
    gMessageIctv __asm__("g_7101999AAC"), gMessageXdel __asm__("g_7101999AB0"), gMessageLact __asm__("g_7101999AB4"),
    gMessageTact __asm__("g_7101999AB8"), gMessageAcmp __asm__("g_7101999ABC"), gMessageIcmp __asm__("g_7101999AC0");
extern bool gRegistered __asm__("g_7101999B08");
extern TypeHashAndId g_7101999AC4, g_7101999AD8, g_7101999AEC;
void Make_7100793970(void*) __asm__("Fn_7100793970");
void Layout_71008A2570(void*) __asm__("Fn_71008A2570");

// 0x7101145C70
void Init_01145C70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999AC4.Set(0xF1735348);
    g_7101999AD8.Set(0x8E3F9FA5);
    g_7101999AEC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xAECD0202, Make_7100793970, Layout_71008A2570);  // hot
}
