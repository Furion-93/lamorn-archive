// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019997C8"), gLinkThka __asm__("g_71019997CC"), gLinkComp __asm__("g_71019997D0"),
    gLinkTemp __asm__("g_71019997D4");
extern u32 gStateNone __asm__("g_71019997D8"), gStateActv __asm__("g_71019997DC"), gStateIctv __asm__("g_71019997E0");
extern u32 gMessageNone __asm__("g_71019997E4"), gMessageActv __asm__("g_71019997E8"),
    gMessageIctv __asm__("g_71019997EC"), gMessageXdel __asm__("g_71019997F0"), gMessageLact __asm__("g_71019997F4"),
    gMessageTact __asm__("g_71019997F8"), gMessageAcmp __asm__("g_71019997FC"), gMessageIcmp __asm__("g_7101999800");
extern bool gRegistered __asm__("g_7101999840");
extern TypeHashAndId g_7101999804, g_7101999818, g_710199982C;
void Make_7100A73C80(void*) __asm__("Fn_7100A73C80");
void Layout_7100A6F2E0(void*) __asm__("Fn_7100A6F2E0");

// 0x7101142620
void Init_01142620() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999804.Set(0xF1735348);
    g_7101999818.Set(0x8E3F9FA5);
    g_710199982C.Set(0x12D934F4);
    gRegistered = RegisterType(0x42785027, Make_7100A73C80, Layout_7100A6F2E0);  // hot
}
