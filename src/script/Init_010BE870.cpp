// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987628"), gLinkThka __asm__("g_710198762C"), gLinkComp __asm__("g_7101987630"),
    gLinkTemp __asm__("g_7101987634");
extern u32 gStateNone __asm__("g_7101987638"), gStateActv __asm__("g_710198763C"), gStateIctv __asm__("g_7101987640");
extern u32 gMessageNone __asm__("g_7101987644"), gMessageActv __asm__("g_7101987648"),
    gMessageIctv __asm__("g_710198764C"), gMessageXdel __asm__("g_7101987650"), gMessageLact __asm__("g_7101987654"),
    gMessageTact __asm__("g_7101987658"), gMessageAcmp __asm__("g_710198765C"), gMessageIcmp __asm__("g_7101987660");
extern bool gRegistered __asm__("g_7101987664");
void Make_7100836510(void*) __asm__("Fn_7100836510");
void Layout_71008F6790(void*) __asm__("Fn_71008F6790");

// 0x71010BE870
void Init_010BE870() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE0368B3F, Make_7100836510, Layout_71008F6790);  // hot
}
