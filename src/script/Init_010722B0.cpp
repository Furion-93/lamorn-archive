// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197880C");
extern u32 gLinkNone __asm__("g_71019787D0"), gLinkThka __asm__("g_71019787D4"), gLinkComp __asm__("g_71019787D8"),
    gLinkTemp __asm__("g_71019787DC");
extern u32 gStateNone __asm__("g_71019787E0"), gStateActv __asm__("g_71019787E4"), gStateIctv __asm__("g_71019787E8");
extern u32 gMessageNone __asm__("g_71019787EC"), gMessageActv __asm__("g_71019787F0"),
    gMessageIctv __asm__("g_71019787F4"), gMessageXdel __asm__("g_71019787F8"), gMessageLact __asm__("g_71019787FC"),
    gMessageTact __asm__("g_7101978800"), gMessageAcmp __asm__("g_7101978804"), gMessageIcmp __asm__("g_7101978808");
extern bool gRegistered __asm__("g_7101978850");
extern TypeHashAndId g_7101978814, g_7101978828, g_710197883C;
void Make_7100A72310(void*) __asm__("Fn_7100A72310");
void Layout_71009D8EE0(void*) __asm__("Fn_71009D8EE0");

// 0x71010722B0
void Init_010722B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978814.Set(0xF1735348);
    g_7101978828.Set(0x8E3F9FA5);
    g_710197883C.Set(0x12D934F4);
    gRegistered = RegisterType(0x5C4ACC16, Make_7100A72310, Layout_71009D8EE0);  // hot
}
