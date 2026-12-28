// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978EC4");
extern u32 gLinkNone __asm__("g_7101978E88"), gLinkThka __asm__("g_7101978E8C"), gLinkComp __asm__("g_7101978E90"),
    gLinkTemp __asm__("g_7101978E94");
extern u32 gStateNone __asm__("g_7101978E98"), gStateActv __asm__("g_7101978E9C"), gStateIctv __asm__("g_7101978EA0");
extern u32 gMessageNone __asm__("g_7101978EA4"), gMessageActv __asm__("g_7101978EA8"),
    gMessageIctv __asm__("g_7101978EAC"), gMessageXdel __asm__("g_7101978EB0"), gMessageLact __asm__("g_7101978EB4"),
    gMessageTact __asm__("g_7101978EB8"), gMessageAcmp __asm__("g_7101978EBC"), gMessageIcmp __asm__("g_7101978EC0");
extern bool gRegistered __asm__("g_7101978ED4");
extern u64a4 g_7101978ECC;
void Make_7100C589F0(void*) __asm__("Fn_7100C589F0");
void SkipPropsSizeAlign107D050(void*) __asm__("_Z25SkipPropsSizeAlign107D050R12CInputStream");

// 0x710107E530
void Init_0107E530() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978ECC = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xE720399C, Make_7100C589F0, SkipPropsSizeAlign107D050);  // hot
}
