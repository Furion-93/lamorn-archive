// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199963C"), gLinkThka __asm__("g_7101999640"), gLinkComp __asm__("g_7101999644"),
    gLinkTemp __asm__("g_7101999648");
extern u32 gStateNone __asm__("g_710199964C"), gStateActv __asm__("g_7101999650"), gStateIctv __asm__("g_7101999654");
extern u32 gMessageNone __asm__("g_7101999658"), gMessageActv __asm__("g_710199965C"),
    gMessageIctv __asm__("g_7101999660"), gMessageXdel __asm__("g_7101999664"), gMessageLact __asm__("g_7101999668"),
    gMessageTact __asm__("g_710199966C"), gMessageAcmp __asm__("g_7101999670"), gMessageIcmp __asm__("g_7101999674");
extern bool gRegistered __asm__("g_7101999678");
void Make_7100C80F80(void*) __asm__("Fn_7100C80F80");
void SkipPropsSizeAlignC81090(void*) __asm__("_Z24SkipPropsSizeAlignC81090R12CInputStream");

// 0x7101140070
void Init_01140070() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCEF3FCF1, Make_7100C80F80, SkipPropsSizeAlignC81090);  // hot
}
