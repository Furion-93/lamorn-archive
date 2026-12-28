// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A77DDC");
extern u32 gLinkNone __asm__("g_7101A77DA0"), gLinkThka __asm__("g_7101A77DA4"), gLinkComp __asm__("g_7101A77DA8"),
    gLinkTemp __asm__("g_7101A77DAC");
extern u32 gStateNone __asm__("g_7101A77DB0"), gStateActv __asm__("g_7101A77DB4"), gStateIctv __asm__("g_7101A77DB8");
extern u32 gMessageNone __asm__("g_7101A77DBC"), gMessageActv __asm__("g_7101A77DC0"),
    gMessageIctv __asm__("g_7101A77DC4"), gMessageXdel __asm__("g_7101A77DC8"), gMessageLact __asm__("g_7101A77DCC"),
    gMessageTact __asm__("g_7101A77DD0"), gMessageAcmp __asm__("g_7101A77DD4"), gMessageIcmp __asm__("g_7101A77DD8");
extern bool gRegistered __asm__("g_7101A77E28");
extern u64a4 g_7101A77DE4;
extern TypeHashAndId g_7101A77DEC, g_7101A77E00, g_7101A77E14;
void Make_710094A640(void*) __asm__("Fn_710094A640");
void Layout_71008C23F0(void*) __asm__("Fn_71008C23F0");

// 0x71012D2910
void Init_012D2910() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A77DE4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A77DEC.SetIdFirst(0xF1735348);
    g_7101A77E00.Set(0x8E3F9FA5);
    g_7101A77E14.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x447B56D5, Make_710094A640, Layout_71008C23F0);  // hot
}
