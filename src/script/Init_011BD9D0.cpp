// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD7D8");
extern u32 gLinkNone __asm__("g_71019BD79C"), gLinkThka __asm__("g_71019BD7A0"), gLinkComp __asm__("g_71019BD7A4"),
    gLinkTemp __asm__("g_71019BD7A8");
extern u32 gStateNone __asm__("g_71019BD7AC"), gStateActv __asm__("g_71019BD7B0"), gStateIctv __asm__("g_71019BD7B4");
extern u32 gMessageNone __asm__("g_71019BD7B8"), gMessageActv __asm__("g_71019BD7BC"),
    gMessageIctv __asm__("g_71019BD7C0"), gMessageXdel __asm__("g_71019BD7C4"), gMessageLact __asm__("g_71019BD7C8"),
    gMessageTact __asm__("g_71019BD7CC"), gMessageAcmp __asm__("g_71019BD7D0"), gMessageIcmp __asm__("g_71019BD7D4");
extern bool gRegistered __asm__("g_71019BD81C");
extern TypeHashAndId g_71019BD7E0, g_71019BD7F4, g_71019BD808;
void Make_7100C99F20(void*) __asm__("Fn_7100C99F20");
void Layout_7100C9A040(void*) __asm__("_Z18MeasurePropsC9A040R12CInputStream");

// 0x71011BD9D0
void Init_011BD9D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD7E0.Set(0xF1735348);
    g_71019BD7F4.Set(0x8E3F9FA5);
    g_71019BD808.Set(0x12D934F4);
    gRegistered = RegisterType(0x755342C6, Make_7100C99F20, Layout_7100C9A040);  // hot
}
