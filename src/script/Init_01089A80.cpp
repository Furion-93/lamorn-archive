// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197930C"), gLinkThka __asm__("g_7101979310"), gLinkComp __asm__("g_7101979314"),
    gLinkTemp __asm__("g_7101979318");
extern u32 gStateNone __asm__("g_710197931C"), gStateActv __asm__("g_7101979320"), gStateIctv __asm__("g_7101979324");
extern u32 gMessageNone __asm__("g_7101979328"), gMessageActv __asm__("g_710197932C"),
    gMessageIctv __asm__("g_7101979330"), gMessageXdel __asm__("g_7101979334"), gMessageLact __asm__("g_7101979338"),
    gMessageTact __asm__("g_710197933C"), gMessageAcmp __asm__("g_7101979340"), gMessageIcmp __asm__("g_7101979344");
extern bool gRegistered __asm__("g_7101979384");
extern TypeHashAndId g_7101979348, g_710197935C, g_7101979370;
void Make_7100C5CEC0(void*) __asm__("Fn_7100C5CEC0");
void Layout_7100C5CFC0(void*) __asm__("fn_7100C5CFC0");

// 0x7101089A80
void Init_01089A80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101979348.Set(0xF1735348);
    g_710197935C.Set(0x8E3F9FA5);
    g_7101979370.Set(0x12D934F4);
    gRegistered = RegisterType(0x9E6048F5, Make_7100C5CEC0, Layout_7100C5CFC0);  // hot
}
