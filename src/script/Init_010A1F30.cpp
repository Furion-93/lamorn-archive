// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986AAC"), gLinkThka __asm__("g_7101986AB0"), gLinkComp __asm__("g_7101986AB4"),
    gLinkTemp __asm__("g_7101986AB8");
extern u32 gStateNone __asm__("g_7101986ABC"), gStateActv __asm__("g_7101986AC0"), gStateIctv __asm__("g_7101986AC4");
extern u32 gMessageNone __asm__("g_7101986AC8"), gMessageActv __asm__("g_7101986ACC"),
    gMessageIctv __asm__("g_7101986AD0"), gMessageXdel __asm__("g_7101986AD4"), gMessageLact __asm__("g_7101986AD8"),
    gMessageTact __asm__("g_7101986ADC"), gMessageAcmp __asm__("g_7101986AE0"), gMessageIcmp __asm__("g_7101986AE4");
extern bool gRegistered __asm__("g_7101986B24");
extern TypeHashAndId g_7101986AE8, g_7101986AFC, g_7101986B10;
void Make_7100C659F0(void*) __asm__("Fn_7100C659F0");
void Layout_71010A18F0(void*) __asm__("fn_71010A18F0");

// 0x71010A1F30
void Init_010A1F30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101986AE8.Set(0xF1735348);
    g_7101986AFC.Set(0x8E3F9FA5);
    g_7101986B10.Set(0x12D934F4);
    gRegistered = RegisterType(0x9F17D292, Make_7100C659F0, Layout_71010A18F0);  // hot
}
