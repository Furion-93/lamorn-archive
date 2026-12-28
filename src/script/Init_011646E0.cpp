// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A6F68"), gLinkThka __asm__("g_71019A6F6C"), gLinkComp __asm__("g_71019A6F70"),
    gLinkTemp __asm__("g_71019A6F74");
extern u32 gStateNone __asm__("g_71019A6F78"), gStateActv __asm__("g_71019A6F7C"), gStateIctv __asm__("g_71019A6F80");
extern u32 gMessageNone __asm__("g_71019A6F84"), gMessageActv __asm__("g_71019A6F88"),
    gMessageIctv __asm__("g_71019A6F8C"), gMessageXdel __asm__("g_71019A6F90"), gMessageLact __asm__("g_71019A6F94"),
    gMessageTact __asm__("g_71019A6F98"), gMessageAcmp __asm__("g_71019A6F9C"), gMessageIcmp __asm__("g_71019A6FA0");
extern bool gRegistered __asm__("g_71019A6FE0");
extern TypeHashAndId g_71019A6FA4, g_71019A6FB8, g_71019A6FCC;
void Make_7100B42330(void*) __asm__("Fn_7100B42330");
void Layout_7100B296E0(void*) __asm__("Fn_7100B296E0");

// 0x71011646E0
void Init_011646E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A6FA4.Set(0xF1735348);
    g_71019A6FB8.Set(0x8E3F9FA5);
    g_71019A6FCC.Set(0x12D934F4);
    gRegistered = RegisterType(0x6593D432, Make_7100B42330, Layout_7100B296E0);  // hot
}
