// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199905C"), gLinkThka __asm__("g_7101999060"), gLinkComp __asm__("g_7101999064"),
    gLinkTemp __asm__("g_7101999068");
extern u32 gStateNone __asm__("g_710199906C"), gStateActv __asm__("g_7101999070"), gStateIctv __asm__("g_7101999074");
extern u32 gMessageNone __asm__("g_7101999078"), gMessageActv __asm__("g_710199907C"),
    gMessageIctv __asm__("g_7101999080"), gMessageXdel __asm__("g_7101999084"), gMessageLact __asm__("g_7101999088"),
    gMessageTact __asm__("g_710199908C"), gMessageAcmp __asm__("g_7101999090"), gMessageIcmp __asm__("g_7101999094");
extern bool gRegistered __asm__("g_7101999098");
void Make_7100C7C1B0(void*) __asm__("Fn_7100C7C1B0");
void SkipPropsSizeAlignC7C2B0(void*) __asm__("_Z24SkipPropsSizeAlignC7C2B0R12CInputStream");

// 0x7101133170
void Init_01133170() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF81DAA61, Make_7100C7C1B0, SkipPropsSizeAlignC7C2B0);  // hot
}
