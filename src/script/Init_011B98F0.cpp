// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB7BC");
extern u32 gLinkNone __asm__("g_71019BB780"), gLinkThka __asm__("g_71019BB784"), gLinkComp __asm__("g_71019BB788"),
    gLinkTemp __asm__("g_71019BB78C");
extern u32 gStateNone __asm__("g_71019BB790"), gStateActv __asm__("g_71019BB794"), gStateIctv __asm__("g_71019BB798");
extern u32 gMessageNone __asm__("g_71019BB79C"), gMessageActv __asm__("g_71019BB7A0"),
    gMessageIctv __asm__("g_71019BB7A4"), gMessageXdel __asm__("g_71019BB7A8"), gMessageLact __asm__("g_71019BB7AC"),
    gMessageTact __asm__("g_71019BB7B0"), gMessageAcmp __asm__("g_71019BB7B4"), gMessageIcmp __asm__("g_71019BB7B8");
extern bool gRegistered __asm__("g_71019BB800");
extern TypeHashAndId g_71019BB7C4, g_71019BB7D8, g_71019BB7EC;
void Make_7100579A20(void*) __asm__("Fn_7100579A20");
void Layout_710058DEE0(void*) __asm__("Fn_710058DEE0");

// 0x71011B98F0
void Init_011B98F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB7C4.Set(0xF1735348);
    g_71019BB7D8.Set(0x8E3F9FA5);
    g_71019BB7EC.Set(0x12D934F4);
    gRegistered = RegisterType(0x9D60E6C6, Make_7100579A20, Layout_710058DEE0);  // hot
}
