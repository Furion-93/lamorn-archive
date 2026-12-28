// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101979444");
extern u32 gLinkNone __asm__("g_7101979408"), gLinkThka __asm__("g_710197940C"), gLinkComp __asm__("g_7101979410"),
    gLinkTemp __asm__("g_7101979414");
extern u32 gStateNone __asm__("g_7101979418"), gStateActv __asm__("g_710197941C"), gStateIctv __asm__("g_7101979420");
extern u32 gMessageNone __asm__("g_7101979424"), gMessageActv __asm__("g_7101979428"),
    gMessageIctv __asm__("g_710197942C"), gMessageXdel __asm__("g_7101979430"), gMessageLact __asm__("g_7101979434"),
    gMessageTact __asm__("g_7101979438"), gMessageAcmp __asm__("g_710197943C"), gMessageIcmp __asm__("g_7101979440");
extern bool gRegistered __asm__("g_7101979488");
extern TypeHashAndId g_710197944C, g_7101979460, g_7101979474;
void Make_7100669CF0(void*) __asm__("Fn_7100669CF0");
void Layout_7100700520(void*) __asm__("Fn_7100700520");

// 0x710108AFC0
void Init_0108AFC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710197944C.Set(0xF1735348);
    g_7101979460.Set(0x8E3F9FA5);
    g_7101979474.Set(0x12D934F4);
    gRegistered = RegisterType(0xD57C1798, Make_7100669CF0, Layout_7100700520);  // hot
}
