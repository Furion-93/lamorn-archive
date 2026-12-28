// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987C70"), gLinkThka __asm__("g_7101987C74"), gLinkComp __asm__("g_7101987C78"),
    gLinkTemp __asm__("g_7101987C7C");
extern u32 gStateNone __asm__("g_7101987C80"), gStateActv __asm__("g_7101987C84"), gStateIctv __asm__("g_7101987C88");
extern u32 gMessageNone __asm__("g_7101987C8C"), gMessageActv __asm__("g_7101987C90"),
    gMessageIctv __asm__("g_7101987C94"), gMessageXdel __asm__("g_7101987C98"), gMessageLact __asm__("g_7101987C9C"),
    gMessageTact __asm__("g_7101987CA0"), gMessageAcmp __asm__("g_7101987CA4"), gMessageIcmp __asm__("g_7101987CA8");
extern bool gRegistered __asm__("g_7101987CAC");
void Make_7100C69230(void*) __asm__("Fn_7100C69230");
void SkipPropsSizeAlignC69350(void*) __asm__("_Z24SkipPropsSizeAlignC69350R12CInputStream");

// 0x71010CD2F0
void Init_010CD2F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x66596967, Make_7100C69230, SkipPropsSizeAlignC69350);  // hot
}
