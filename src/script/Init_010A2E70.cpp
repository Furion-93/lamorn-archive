// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986B68"), gLinkThka __asm__("g_7101986B6C"), gLinkComp __asm__("g_7101986B70"),
    gLinkTemp __asm__("g_7101986B74");
extern u32 gStateNone __asm__("g_7101986B78"), gStateActv __asm__("g_7101986B7C"), gStateIctv __asm__("g_7101986B80");
extern u32 gMessageNone __asm__("g_7101986B84"), gMessageActv __asm__("g_7101986B88"),
    gMessageIctv __asm__("g_7101986B8C"), gMessageXdel __asm__("g_7101986B90"), gMessageLact __asm__("g_7101986B94"),
    gMessageTact __asm__("g_7101986B98"), gMessageAcmp __asm__("g_7101986B9C"), gMessageIcmp __asm__("g_7101986BA0");
extern bool gRegistered __asm__("g_7101986BA4");
void Make_7100C663E0(void*) __asm__("Fn_7100C663E0");
void SkipPropsSizeAlignC66500(void*) __asm__("_Z24SkipPropsSizeAlignC66500R12CInputStream");

// 0x71010A2E70
void Init_010A2E70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF5BD278D, Make_7100C663E0, SkipPropsSizeAlignC66500);  // hot
}
