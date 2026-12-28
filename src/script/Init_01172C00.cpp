// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AB1E0");
extern u32 gLinkNone __asm__("g_71019AB168"), gLinkThka __asm__("g_71019AB16C"), gLinkComp __asm__("g_71019AB170"),
    gLinkTemp __asm__("g_71019AB174");
extern u32 gStateNone __asm__("g_71019AB178"), gStateActv __asm__("g_71019AB17C"), gStateIctv __asm__("g_71019AB180");
extern u32 gMessageNone __asm__("g_71019AB184"), gMessageActv __asm__("g_71019AB188"),
    gMessageIctv __asm__("g_71019AB18C"), gMessageXdel __asm__("g_71019AB190"), gMessageLact __asm__("g_71019AB194"),
    gMessageTact __asm__("g_71019AB198"), gMessageAcmp __asm__("g_71019AB19C"), gMessageIcmp __asm__("g_71019AB1A0");
extern bool gRegistered __asm__("g_71019AB1E8");
extern TypeHashAndId g_71019AB1A4, g_71019AB1B8, g_71019AB1CC;
void Make_7101172370(void*) __asm__("Fn_7101172370");
void Layout_7101172410(void*) __asm__("Fn_7101172410");

// 0x7101172C00
void Init_01172C00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019AB1A4.Set(0xF1735348);
    g_71019AB1B8.Set(0x8E3F9FA5);
    g_71019AB1CC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xCAF7EBCA, Make_7101172370, Layout_7101172410);  // hot
}
