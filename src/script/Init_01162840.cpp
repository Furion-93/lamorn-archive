// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A6DDC");
extern u32 gLinkNone __asm__("g_71019A6DA0"), gLinkThka __asm__("g_71019A6DA4"), gLinkComp __asm__("g_71019A6DA8"),
    gLinkTemp __asm__("g_71019A6DAC");
extern u32 gStateNone __asm__("g_71019A6DB0"), gStateActv __asm__("g_71019A6DB4"), gStateIctv __asm__("g_71019A6DB8");
extern u32 gMessageNone __asm__("g_71019A6DBC"), gMessageActv __asm__("g_71019A6DC0"),
    gMessageIctv __asm__("g_71019A6DC4"), gMessageXdel __asm__("g_71019A6DC8"), gMessageLact __asm__("g_71019A6DCC"),
    gMessageTact __asm__("g_71019A6DD0"), gMessageAcmp __asm__("g_71019A6DD4"), gMessageIcmp __asm__("g_71019A6DD8");
extern bool gRegistered __asm__("g_71019A6DEC");
extern u64a4 g_71019A6DE4;
void Make_710090BD60(void*) __asm__("Fn_710090BD60");
void Layout_710083A650(void*) __asm__("Fn_710083A650");

// 0x7101162840
void Init_01162840() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A6DE4 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x2BD4A32C, Make_710090BD60, Layout_710083A650);  // hot
}
