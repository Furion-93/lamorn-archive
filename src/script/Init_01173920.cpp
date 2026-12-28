// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AB268");
extern u32 gLinkNone __asm__("g_71019AB22C"), gLinkThka __asm__("g_71019AB230"), gLinkComp __asm__("g_71019AB234"),
    gLinkTemp __asm__("g_71019AB238");
extern u32 gStateNone __asm__("g_71019AB23C"), gStateActv __asm__("g_71019AB240"), gStateIctv __asm__("g_71019AB244");
extern u32 gMessageNone __asm__("g_71019AB248"), gMessageActv __asm__("g_71019AB24C"),
    gMessageIctv __asm__("g_71019AB250"), gMessageXdel __asm__("g_71019AB254"), gMessageLact __asm__("g_71019AB258"),
    gMessageTact __asm__("g_71019AB25C"), gMessageAcmp __asm__("g_71019AB260"), gMessageIcmp __asm__("g_71019AB264");
extern bool gRegistered __asm__("g_71019AB2AC");
extern TypeHashAndId g_71019AB270, g_71019AB284, g_71019AB298;
void Make_7100990510(void*) __asm__("Fn_7100990510");
void Layout_7100939D30(void*) __asm__("Fn_7100939D30");

// 0x7101173920
void Init_01173920() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019AB270.Set(0xF1735348);
    g_71019AB284.Set(0x8E3F9FA5);
    g_71019AB298.Set(0x12D934F4);
    gRegistered = RegisterType(0x17B0A8A7, Make_7100990510, Layout_7100939D30);  // hot
}
