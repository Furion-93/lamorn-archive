// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019792C4");
extern u32 gLinkNone __asm__("g_7101979288"), gLinkThka __asm__("g_710197928C"), gLinkComp __asm__("g_7101979290"),
    gLinkTemp __asm__("g_7101979294");
extern u32 gStateNone __asm__("g_7101979298"), gStateActv __asm__("g_710197929C"), gStateIctv __asm__("g_71019792A0");
extern u32 gMessageNone __asm__("g_71019792A4"), gMessageActv __asm__("g_71019792A8"),
    gMessageIctv __asm__("g_71019792AC"), gMessageXdel __asm__("g_71019792B0"), gMessageLact __asm__("g_71019792B4"),
    gMessageTact __asm__("g_71019792B8"), gMessageAcmp __asm__("g_71019792BC"), gMessageIcmp __asm__("g_71019792C0");
extern bool gRegistered __asm__("g_7101979308");
extern TypeHashAndId g_71019792CC, g_71019792E0, g_71019792F4;
void Make_7100C5C6D0(void*) __asm__("Fn_7100C5C6D0");
void Layout_7100C5C7E0(void*) __asm__("_Z18MeasurePropsC5C7E0R12CInputStream");

// 0x7101089420
void Init_01089420() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019792CC.Set(0xF1735348);
    g_71019792E0.Set(0x8E3F9FA5);
    g_71019792F4.Set(0x12D934F4);
    gRegistered = RegisterType(0x31EEF58A, Make_7100C5C6D0, Layout_7100C5C7E0);  // hot
}
