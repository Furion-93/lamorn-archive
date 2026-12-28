// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975BB8"), gLinkThka __asm__("g_7101975BBC"), gLinkComp __asm__("g_7101975BC0"),
    gLinkTemp __asm__("g_7101975BC4");
extern u32 gStateNone __asm__("g_7101975BC8"), gStateActv __asm__("g_7101975BCC"), gStateIctv __asm__("g_7101975BD0");
extern u32 gMessageNone __asm__("g_7101975BD4"), gMessageActv __asm__("g_7101975BD8"),
    gMessageIctv __asm__("g_7101975BDC"), gMessageXdel __asm__("g_7101975BE0"), gMessageLact __asm__("g_7101975BE4"),
    gMessageTact __asm__("g_7101975BE8"), gMessageAcmp __asm__("g_7101975BEC"), gMessageIcmp __asm__("g_7101975BF0");
extern bool gRegistered __asm__("g_7101975BF4");
void Make_7101058D10(void*) __asm__("Fn_7101058D10");
void Layout_7101058DB0(void*) __asm__("Fn_7101058DB0");

// 0x7101059390
void Init_01059390() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEA065305, Make_7101058D10, Layout_7101058DB0);  // hot
}
