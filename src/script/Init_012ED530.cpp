// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A768"), gLinkThka __asm__("g_7101A8A76C"), gLinkComp __asm__("g_7101A8A770"),
    gLinkTemp __asm__("g_7101A8A774");
extern u32 gStateNone __asm__("g_7101A8A778"), gStateActv __asm__("g_7101A8A77C"), gStateIctv __asm__("g_7101A8A780");
extern u32 gMessageNone __asm__("g_7101A8A784"), gMessageActv __asm__("g_7101A8A788"),
    gMessageIctv __asm__("g_7101A8A78C"), gMessageXdel __asm__("g_7101A8A790"), gMessageLact __asm__("g_7101A8A794"),
    gMessageTact __asm__("g_7101A8A798"), gMessageAcmp __asm__("g_7101A8A79C"), gMessageIcmp __asm__("g_7101A8A7A0");
extern bool gRegistered __asm__("g_7101A8A7A4");
void Make_7100AB2980(void*) __asm__("Fn_7100AB2980");
void Layout_7100ACF6F0(void*) __asm__("Fn_7100ACF6F0");

// 0x71012ED530
void Init_012ED530() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xB10CE8D1, Make_7100AB2980, Layout_7100ACF6F0);  // hot
}
