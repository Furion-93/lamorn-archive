// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB738");
extern u32 gLinkNone __asm__("g_71019BB6FC"), gLinkThka __asm__("g_71019BB700"), gLinkComp __asm__("g_71019BB704"),
    gLinkTemp __asm__("g_71019BB708");
extern u32 gStateNone __asm__("g_71019BB70C"), gStateActv __asm__("g_71019BB710"), gStateIctv __asm__("g_71019BB714");
extern u32 gMessageNone __asm__("g_71019BB718"), gMessageActv __asm__("g_71019BB71C"),
    gMessageIctv __asm__("g_71019BB720"), gMessageXdel __asm__("g_71019BB724"), gMessageLact __asm__("g_71019BB728"),
    gMessageTact __asm__("g_71019BB72C"), gMessageAcmp __asm__("g_71019BB730"), gMessageIcmp __asm__("g_71019BB734");
extern bool gRegistered __asm__("g_71019BB77C");
extern TypeHashAndId g_71019BB740, g_71019BB754, g_71019BB768;
void Make_71008515F0(void*) __asm__("Fn_71008515F0");
void Layout_71008AF7D0(void*) __asm__("Fn_71008AF7D0");

// 0x71011B9140
void Init_011B9140() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB740.Set(0xF1735348);
    g_71019BB754.Set(0x8E3F9FA5);
    g_71019BB768.Set(0x12D934F4);
    gRegistered = RegisterType(0xDBB3181F, Make_71008515F0, Layout_71008AF7D0);  // hot
}
