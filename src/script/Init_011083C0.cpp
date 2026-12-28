// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198ED5C"), gLinkThka __asm__("g_710198ED60"), gLinkComp __asm__("g_710198ED64"),
    gLinkTemp __asm__("g_710198ED68");
extern u32 gStateNone __asm__("g_710198ED6C"), gStateActv __asm__("g_710198ED70"), gStateIctv __asm__("g_710198ED74");
extern u32 gMessageNone __asm__("g_710198ED78"), gMessageActv __asm__("g_710198ED7C"),
    gMessageIctv __asm__("g_710198ED80"), gMessageXdel __asm__("g_710198ED84"), gMessageLact __asm__("g_710198ED88"),
    gMessageTact __asm__("g_710198ED8C"), gMessageAcmp __asm__("g_710198ED90"), gMessageIcmp __asm__("g_710198ED94");
extern bool gRegistered __asm__("g_710198EDD4");
extern TypeHashAndId g_710198ED98, g_710198EDAC, g_710198EDC0;
void Make_7100C72320(void*) __asm__("_Z10InitC72320P9ObjC72320");
void Layout_7100C72480(void*) __asm__("_Z18MeasurePropsC72480R12CInputStream");

// 0x71011083C0
void Init_011083C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198ED98.Set(0xF1735348);
    g_710198EDAC.Set(0x8E3F9FA5);
    g_710198EDC0.Set(0x12D934F4);
    gRegistered = RegisterType(0x41A28134, Make_7100C72320, Layout_7100C72480);  // hot
}
