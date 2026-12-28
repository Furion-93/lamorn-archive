// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A6EEC"), gLinkThka __asm__("g_71019A6EF0"), gLinkComp __asm__("g_71019A6EF4"),
    gLinkTemp __asm__("g_71019A6EF8");
extern u32 gStateNone __asm__("g_71019A6EFC"), gStateActv __asm__("g_71019A6F00"), gStateIctv __asm__("g_71019A6F04");
extern u32 gMessageNone __asm__("g_71019A6F08"), gMessageActv __asm__("g_71019A6F0C"),
    gMessageIctv __asm__("g_71019A6F10"), gMessageXdel __asm__("g_71019A6F14"), gMessageLact __asm__("g_71019A6F18"),
    gMessageTact __asm__("g_71019A6F1C"), gMessageAcmp __asm__("g_71019A6F20"), gMessageIcmp __asm__("g_71019A6F24");
extern bool gRegistered __asm__("g_71019A6F64");
extern TypeHashAndId g_71019A6F28, g_71019A6F3C, g_71019A6F50;
void Make_710080C520(void*) __asm__("Fn_710080C520");
void Layout_710073BD00(void*) __asm__("Fn_710073BD00");

// 0x7101164100
void Init_01164100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A6F28.Set(0xF1735348);
    g_71019A6F3C.Set(0x8E3F9FA5);
    g_71019A6F50.Set(0x12D934F4);
    gRegistered = RegisterType(0x11F02C93, Make_710080C520, Layout_710073BD00);  // hot
}
