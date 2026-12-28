// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019749AC"), gLinkThka __asm__("g_71019749B0"), gLinkComp __asm__("g_71019749B4"),
    gLinkTemp __asm__("g_71019749B8");
extern u32 gStateNone __asm__("g_71019749BC"), gStateActv __asm__("g_71019749C0"), gStateIctv __asm__("g_71019749C4");
extern u32 gMessageNone __asm__("g_71019749C8"), gMessageActv __asm__("g_71019749CC"),
    gMessageIctv __asm__("g_71019749D0"), gMessageXdel __asm__("g_71019749D4"), gMessageLact __asm__("g_71019749D8"),
    gMessageTact __asm__("g_71019749DC"), gMessageAcmp __asm__("g_71019749E0"), gMessageIcmp __asm__("g_71019749E4");
extern bool gRegistered __asm__("g_71019749E8");
void Make_7100AD1AD0(void*) __asm__("Fn_7100AD1AD0");
void Layout_7100A93F60(void*) __asm__("Fn_7100A93F60");

// 0x710103CD30
void Init_0103CD30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE8133192, Make_7100AD1AD0, Layout_7100A93F60);  // hot
}
