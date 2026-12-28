// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975D78"), gLinkThka __asm__("g_7101975D7C"), gLinkComp __asm__("g_7101975D80"),
    gLinkTemp __asm__("g_7101975D84");
extern u32 gStateNone __asm__("g_7101975D88"), gStateActv __asm__("g_7101975D8C"), gStateIctv __asm__("g_7101975D90");
extern u32 gMessageNone __asm__("g_7101975D94"), gMessageActv __asm__("g_7101975D98"),
    gMessageIctv __asm__("g_7101975D9C"), gMessageXdel __asm__("g_7101975DA0"), gMessageLact __asm__("g_7101975DA4"),
    gMessageTact __asm__("g_7101975DA8"), gMessageAcmp __asm__("g_7101975DAC"), gMessageIcmp __asm__("g_7101975DB0");
extern bool gRegistered __asm__("g_7101975DF0");
extern TypeHashAndId g_7101975DB4, g_7101975DC8, g_7101975DDC;
void Make_7100C53A80(void*) __asm__("_Z10InitC53A80P9ObjC53A80");
void Layout_7100C53BB0(void*) __asm__("fn_7100C53BB0");

// 0x710105BF30
void Init_0105BF30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101975DB4.Set(0xF1735348);
    g_7101975DC8.Set(0x8E3F9FA5);
    g_7101975DDC.Set(0x12D934F4);
    gRegistered = RegisterType(0x247E9FF1, Make_7100C53A80, Layout_7100C53BB0);  // hot
}
