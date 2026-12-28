// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019994B4"), gLinkThka __asm__("g_71019994B8"), gLinkComp __asm__("g_71019994BC"),
    gLinkTemp __asm__("g_71019994C0");
extern u32 gStateNone __asm__("g_71019994C4"), gStateActv __asm__("g_71019994C8"), gStateIctv __asm__("g_71019994CC");
extern u32 gMessageNone __asm__("g_71019994D0"), gMessageActv __asm__("g_71019994D4"),
    gMessageIctv __asm__("g_71019994D8"), gMessageXdel __asm__("g_71019994DC"), gMessageLact __asm__("g_71019994E0"),
    gMessageTact __asm__("g_71019994E4"), gMessageAcmp __asm__("g_71019994E8"), gMessageIcmp __asm__("g_71019994EC");
extern bool gRegistered __asm__("g_71019994F0");
void Make_7100A67C60(void*) __asm__("Fn_7100A67C60");
void Layout_7100A9C8E0(void*) __asm__("Fn_7100A9C8E0");

// 0x710113D0E0
void Init_0113D0E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB4783D00, Make_7100A67C60, Layout_7100A9C8E0);  // hot
}
