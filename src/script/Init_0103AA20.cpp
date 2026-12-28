// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197482C"), gLinkThka __asm__("g_7101974830"), gLinkComp __asm__("g_7101974834"),
    gLinkTemp __asm__("g_7101974838");
extern u32 gStateNone __asm__("g_710197483C"), gStateActv __asm__("g_7101974840"), gStateIctv __asm__("g_7101974844");
extern u32 gMessageNone __asm__("g_7101974848"), gMessageActv __asm__("g_710197484C"),
    gMessageIctv __asm__("g_7101974850"), gMessageXdel __asm__("g_7101974854"), gMessageLact __asm__("g_7101974858"),
    gMessageTact __asm__("g_710197485C"), gMessageAcmp __asm__("g_7101974860"), gMessageIcmp __asm__("g_7101974864");
extern bool gRegistered __asm__("g_7101974868");
void Make_7100A71950(void*) __asm__("Fn_7100A71950");
void Layout_71009DE090(void*) __asm__("Fn_71009DE090");

// 0x710103AA20
void Init_0103AA20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEF6270CB, Make_7100A71950, Layout_71009DE090);  // hot
}
