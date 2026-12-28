// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A72110");
extern u32 gLinkNone __asm__("g_7101A720D4"), gLinkThka __asm__("g_7101A720D8"), gLinkComp __asm__("g_7101A720DC"),
    gLinkTemp __asm__("g_7101A720E0");
extern u32 gStateNone __asm__("g_7101A720E4"), gStateActv __asm__("g_7101A720E8"), gStateIctv __asm__("g_7101A720EC");
extern u32 gMessageNone __asm__("g_7101A720F0"), gMessageActv __asm__("g_7101A720F4"),
    gMessageIctv __asm__("g_7101A720F8"), gMessageXdel __asm__("g_7101A720FC"), gMessageLact __asm__("g_7101A72100"),
    gMessageTact __asm__("g_7101A72104"), gMessageAcmp __asm__("g_7101A72108"), gMessageIcmp __asm__("g_7101A7210C");
extern bool gRegistered __asm__("g_7101A7215C");
extern u64a4 g_7101A72118;
extern TypeHashAndId g_7101A72120, g_7101A72134, g_7101A72148;
extern u8 g_7101A7216C;
void Make_71012BAEB0(void*) __asm__("Fn_71012BAEB0");
void Layout_71012BAF50(void*) __asm__("Fn_71012BAF50");

// 0x71012BBD60
void Init_012BBD60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A72118 = 0xFFFFFFFFFFFFFFFF;
    g_7101A72120.SetIdFirst(0xF1735348);
    g_7101A72134.Set(0x8E3F9FA5);
    g_7101A72148.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xB6EB519C, Make_71012BAEB0, Layout_71012BAF50);  // hot
    g_7101A7216C = 0;
}
