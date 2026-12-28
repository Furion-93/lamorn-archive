// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986A60");
extern u32 gLinkNone __asm__("g_7101986A24"), gLinkThka __asm__("g_7101986A28"), gLinkComp __asm__("g_7101986A2C"),
    gLinkTemp __asm__("g_7101986A30");
extern u32 gStateNone __asm__("g_7101986A34"), gStateActv __asm__("g_7101986A38"), gStateIctv __asm__("g_7101986A3C");
extern u32 gMessageNone __asm__("g_7101986A40"), gMessageActv __asm__("g_7101986A44"),
    gMessageIctv __asm__("g_7101986A48"), gMessageXdel __asm__("g_7101986A4C"), gMessageLact __asm__("g_7101986A50"),
    gMessageTact __asm__("g_7101986A54"), gMessageAcmp __asm__("g_7101986A58"), gMessageIcmp __asm__("g_7101986A5C");
extern bool gRegistered __asm__("g_7101986A68");
void Make_7100C64E20(void*) __asm__("Fn_7100C64E20");
void SkipPropsSizeAlignC64F30(void*) __asm__("_Z24SkipPropsSizeAlignC64F30R12CInputStream");

// 0x71010A1110
void Init_010A1110() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x73745802, Make_7100C64E20, SkipPropsSizeAlignC64F30);  // hot
}
