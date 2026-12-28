// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998FDC"), gLinkThka __asm__("g_7101998FE0"), gLinkComp __asm__("g_7101998FE4"),
    gLinkTemp __asm__("g_7101998FE8");
extern u32 gStateNone __asm__("g_7101998FEC"), gStateActv __asm__("g_7101998FF0"), gStateIctv __asm__("g_7101998FF4");
extern u32 gMessageNone __asm__("g_7101998FF8"), gMessageActv __asm__("g_7101998FFC"),
    gMessageIctv __asm__("g_7101999000"), gMessageXdel __asm__("g_7101999004"), gMessageLact __asm__("g_7101999008"),
    gMessageTact __asm__("g_710199900C"), gMessageAcmp __asm__("g_7101999010"), gMessageIcmp __asm__("g_7101999014");
extern bool gRegistered __asm__("g_7101999018");
void Make_7100A00120(void*) __asm__("Fn_7100A00120");
void Layout_71009717F0(void*) __asm__("Fn_71009717F0");

// 0x7101132340
void Init_01132340() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE6E74D49, Make_7100A00120, Layout_71009717F0);  // hot
}
