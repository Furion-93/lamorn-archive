// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979084"), gLinkThka __asm__("g_7101979088"), gLinkComp __asm__("g_710197908C"),
    gLinkTemp __asm__("g_7101979090");
extern u32 gStateNone __asm__("g_7101979094"), gStateActv __asm__("g_7101979098"), gStateIctv __asm__("g_710197909C");
extern u32 gMessageNone __asm__("g_71019790A0"), gMessageActv __asm__("g_71019790A4"),
    gMessageIctv __asm__("g_71019790A8"), gMessageXdel __asm__("g_71019790AC"), gMessageLact __asm__("g_71019790B0"),
    gMessageTact __asm__("g_71019790B4"), gMessageAcmp __asm__("g_71019790B8"), gMessageIcmp __asm__("g_71019790BC");
extern bool gRegistered __asm__("g_71019790FC");
extern TypeHashAndId g_71019790C0, g_71019790D4, g_71019790E8;
void Make_7100851360(void*) __asm__("Fn_7100851360");
void Layout_7100785830(void*) __asm__("Fn_7100785830");

// 0x7101083480
void Init_01083480() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019790C0.Set(0xF1735348);
    g_71019790D4.Set(0x8E3F9FA5);
    g_71019790E8.Set(0x12D934F4);
    gRegistered = RegisterType(0x6419129D, Make_7100851360, Layout_7100785830);  // hot
}
