// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987970"), gLinkThka __asm__("g_7101987974"), gLinkComp __asm__("g_7101987978"),
    gLinkTemp __asm__("g_710198797C");
extern u32 gStateNone __asm__("g_7101987980"), gStateActv __asm__("g_7101987984"), gStateIctv __asm__("g_7101987988");
extern u32 gMessageNone __asm__("g_710198798C"), gMessageActv __asm__("g_7101987990"),
    gMessageIctv __asm__("g_7101987994"), gMessageXdel __asm__("g_7101987998"), gMessageLact __asm__("g_710198799C"),
    gMessageTact __asm__("g_71019879A0"), gMessageAcmp __asm__("g_71019879A4"), gMessageIcmp __asm__("g_71019879A8");
extern bool gRegistered __asm__("g_71019879AC");
void Make_71008F7010(void*) __asm__("Fn_71008F7010");
void Layout_7100A7A510(void*) __asm__("Fn_7100A7A510");

// 0x71010C6F10
void Init_010C6F10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCCEDCEF1, Make_71008F7010, Layout_7100A7A510);  // hot
}
