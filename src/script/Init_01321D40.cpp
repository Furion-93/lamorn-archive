// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98CE0");
extern u32 gLinkNone __asm__("g_7101A98C68"), gLinkThka __asm__("g_7101A98C6C"), gLinkComp __asm__("g_7101A98C70"),
    gLinkTemp __asm__("g_7101A98C74");
extern u32 gStateNone __asm__("g_7101A98C78"), gStateActv __asm__("g_7101A98C7C"), gStateIctv __asm__("g_7101A98C80");
extern u32 gMessageNone __asm__("g_7101A98C84"), gMessageActv __asm__("g_7101A98C88"),
    gMessageIctv __asm__("g_7101A98C8C"), gMessageXdel __asm__("g_7101A98C90"), gMessageLact __asm__("g_7101A98C94"),
    gMessageTact __asm__("g_7101A98C98"), gMessageAcmp __asm__("g_7101A98C9C"), gMessageIcmp __asm__("g_7101A98CA0");
extern bool gRegistered __asm__("g_7101A98CE8");
extern TypeHashAndId g_7101A98CA4, g_7101A98CB8, g_7101A98CCC;
void Make_7100AD1E70(void*) __asm__("Fn_7100AD1E70");
void Layout_7100A9A6B0(void*) __asm__("Fn_7100A9A6B0");

// 0x7101321D40
void Init_01321D40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98CA4.Set(0xF1735348);
    g_7101A98CB8.Set(0x8E3F9FA5);
    g_7101A98CCC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x878EF802, Make_7100AD1E70, Layout_7100A9A6B0);  // hot
}
