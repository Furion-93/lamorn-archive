// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98C18");
extern u32 gLinkNone __asm__("g_7101A98BA0"), gLinkThka __asm__("g_7101A98BA4"), gLinkComp __asm__("g_7101A98BA8"),
    gLinkTemp __asm__("g_7101A98BAC");
extern u32 gStateNone __asm__("g_7101A98BB0"), gStateActv __asm__("g_7101A98BB4"), gStateIctv __asm__("g_7101A98BB8");
extern u32 gMessageNone __asm__("g_7101A98BBC"), gMessageActv __asm__("g_7101A98BC0"),
    gMessageIctv __asm__("g_7101A98BC4"), gMessageXdel __asm__("g_7101A98BC8"), gMessageLact __asm__("g_7101A98BCC"),
    gMessageTact __asm__("g_7101A98BD0"), gMessageAcmp __asm__("g_7101A98BD4"), gMessageIcmp __asm__("g_7101A98BD8");
extern bool gRegistered __asm__("g_7101A98C20");
extern TypeHashAndId g_7101A98BDC, g_7101A98BF0, g_7101A98C04;
void Make_71007E4830(void*) __asm__("Fn_71007E4830");
void Layout_7100719CA0(void*) __asm__("Fn_7100719CA0");

// 0x7101320BD0
void Init_01320BD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98BDC.Set(0xF1735348);
    g_7101A98BF0.Set(0x8E3F9FA5);
    g_7101A98C04.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x4D84E05B, Make_71007E4830, Layout_7100719CA0);  // hot
}
