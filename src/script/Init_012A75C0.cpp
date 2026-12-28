// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A694F4");
extern u32 gLinkNone __asm__("g_7101A69474"), gLinkThka __asm__("g_7101A69478"), gLinkComp __asm__("g_7101A6947C"),
    gLinkTemp __asm__("g_7101A69480");
extern u32 gStateNone __asm__("g_7101A69484"), gStateActv __asm__("g_7101A69488"), gStateIctv __asm__("g_7101A6948C");
extern u32 gMessageNone __asm__("g_7101A69490"), gMessageActv __asm__("g_7101A69494"),
    gMessageIctv __asm__("g_7101A69498"), gMessageXdel __asm__("g_7101A6949C"), gMessageLact __asm__("g_7101A694A0"),
    gMessageTact __asm__("g_7101A694A4"), gMessageAcmp __asm__("g_7101A694A8"), gMessageIcmp __asm__("g_7101A694AC");
extern bool gRegistered __asm__("g_7101A6B120");
extern TypeHashAndId g_7101A694B0, g_7101A694C4, g_7101A694D8;
extern f32 g_7101A694EC, g_7101A694F0;
extern u32 g_7101A694FC;
void Make_7100A56780(void*) __asm__("Fn_7100A56780");
void Layout_7100A9E650(void*) __asm__("Fn_7100A9E650");

// 0x71012A75C0
void Init_012A75C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A694B0.Set(0xF1735348);
    g_7101A694C4.Set(0x8E3F9FA5);
    g_7101A694D8.Set(0x12D934F4);
    g_7101A694EC = 0.17453292f;  // 10 degrees
    g_7101A694F0 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A694FC = 0;
    gRegistered = RegisterLocalType(0xBA0B192C, Make_7100A56780, Layout_7100A9E650);  // hot
}
