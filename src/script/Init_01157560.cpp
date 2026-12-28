// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199F5D4"), gLinkThka __asm__("g_710199F5D8"), gLinkComp __asm__("g_710199F5DC"),
    gLinkTemp __asm__("g_710199F5E0");
extern u32 gStateNone __asm__("g_710199F5E4"), gStateActv __asm__("g_710199F5E8"), gStateIctv __asm__("g_710199F5EC");
extern u32 gMessageNone __asm__("g_710199F5F0"), gMessageActv __asm__("g_710199F5F4"),
    gMessageIctv __asm__("g_710199F5F8"), gMessageXdel __asm__("g_710199F5FC"), gMessageLact __asm__("g_710199F600"),
    gMessageTact __asm__("g_710199F604"), gMessageAcmp __asm__("g_710199F608"), gMessageIcmp __asm__("g_710199F60C");
extern bool gRegistered __asm__("g_710199F610");
void Make_7100C86600(void*) __asm__("Fn_7100C86600");
void SkipPropsSizeAlignCallsC866F0(void*) __asm__("_Z29SkipPropsSizeAlignCallsC866F0R12CInputStream");

// 0x7101157560
void Init_01157560() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF86A9BC2, Make_7100C86600, SkipPropsSizeAlignCallsC866F0);  // hot
}
