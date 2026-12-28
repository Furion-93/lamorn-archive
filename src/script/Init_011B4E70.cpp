// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B9724");
extern u32 gLinkNone __asm__("g_71019B96E8"), gLinkThka __asm__("g_71019B96EC"), gLinkComp __asm__("g_71019B96F0"),
    gLinkTemp __asm__("g_71019B96F4");
extern u32 gStateNone __asm__("g_71019B96F8"), gStateActv __asm__("g_71019B96FC"), gStateIctv __asm__("g_71019B9700");
extern u32 gMessageNone __asm__("g_71019B9704"), gMessageActv __asm__("g_71019B9708"),
    gMessageIctv __asm__("g_71019B970C"), gMessageXdel __asm__("g_71019B9710"), gMessageLact __asm__("g_71019B9714"),
    gMessageTact __asm__("g_71019B9718"), gMessageAcmp __asm__("g_71019B971C"), gMessageIcmp __asm__("g_71019B9720");
extern bool gRegistered __asm__("g_71019B9768");
extern TypeHashAndId g_71019B972C, g_71019B9740, g_71019B9754;
void Make_71006046F0(void*) __asm__("Fn_71006046F0");
void Layout_7100690160(void*) __asm__("Fn_7100690160");

// 0x71011B4E70
void Init_011B4E70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019B972C.Set(0xF1735348);
    g_71019B9740.Set(0x8E3F9FA5);
    g_71019B9754.Set(0x12D934F4);
    gRegistered = RegisterType(0x2961D003, Make_71006046F0, Layout_7100690160);  // hot
}
