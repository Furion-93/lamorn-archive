// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B961C");
extern u32 gLinkNone __asm__("g_71019B95E0"), gLinkThka __asm__("g_71019B95E4"), gLinkComp __asm__("g_71019B95E8"),
    gLinkTemp __asm__("g_71019B95EC");
extern u32 gStateNone __asm__("g_71019B95F0"), gStateActv __asm__("g_71019B95F4"), gStateIctv __asm__("g_71019B95F8");
extern u32 gMessageNone __asm__("g_71019B95FC"), gMessageActv __asm__("g_71019B9600"),
    gMessageIctv __asm__("g_71019B9604"), gMessageXdel __asm__("g_71019B9608"), gMessageLact __asm__("g_71019B960C"),
    gMessageTact __asm__("g_71019B9610"), gMessageAcmp __asm__("g_71019B9614"), gMessageIcmp __asm__("g_71019B9618");
extern bool gRegistered __asm__("g_71019B9660");
extern TypeHashAndId g_71019B9624, g_71019B9638, g_71019B964C;
void Make_71011B31F0(void*) __asm__("Fn_71011B31F0");
void Layout_71011B3290(void*) __asm__("Fn_71011B3290");

// 0x71011B3C40
void Init_011B3C40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019B9624.Set(0xF1735348);
    g_71019B9638.Set(0x8E3F9FA5);
    g_71019B964C.Set(0x12D934F4);
    gRegistered = RegisterType(0x2B3C7C2A, Make_71011B31F0, Layout_71011B3290);  // hot
}
