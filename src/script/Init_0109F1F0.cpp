// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198692C");
extern u32 gLinkNone __asm__("g_71019868F0"), gLinkThka __asm__("g_71019868F4"), gLinkComp __asm__("g_71019868F8"),
    gLinkTemp __asm__("g_71019868FC");
extern u32 gStateNone __asm__("g_7101986900"), gStateActv __asm__("g_7101986904"), gStateIctv __asm__("g_7101986908");
extern u32 gMessageNone __asm__("g_710198690C"), gMessageActv __asm__("g_7101986910"),
    gMessageIctv __asm__("g_7101986914"), gMessageXdel __asm__("g_7101986918"), gMessageLact __asm__("g_710198691C"),
    gMessageTact __asm__("g_7101986920"), gMessageAcmp __asm__("g_7101986924"), gMessageIcmp __asm__("g_7101986928");
extern bool gRegistered __asm__("g_710198693C");
extern u64a4 g_7101986934;
void Make_71009516F0(void*) __asm__("Fn_71009516F0");
void Layout_71008FBF60(void*) __asm__("Fn_71008FBF60");

// 0x710109F1F0
void Init_0109F1F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101986934 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xB39863A5, Make_71009516F0, Layout_71008FBF60);  // hot
}
