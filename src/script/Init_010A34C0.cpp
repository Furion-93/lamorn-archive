// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986BA8"), gLinkThka __asm__("g_7101986BAC"), gLinkComp __asm__("g_7101986BB0"),
    gLinkTemp __asm__("g_7101986BB4");
extern u32 gStateNone __asm__("g_7101986BB8"), gStateActv __asm__("g_7101986BBC"), gStateIctv __asm__("g_7101986BC0");
extern u32 gMessageNone __asm__("g_7101986BC4"), gMessageActv __asm__("g_7101986BC8"),
    gMessageIctv __asm__("g_7101986BCC"), gMessageXdel __asm__("g_7101986BD0"), gMessageLact __asm__("g_7101986BD4"),
    gMessageTact __asm__("g_7101986BD8"), gMessageAcmp __asm__("g_7101986BDC"), gMessageIcmp __asm__("g_7101986BE0");
extern bool gRegistered __asm__("g_7101986BE4");
void Make_71006DD230(void*) __asm__("Fn_71006DD230");
void Layout_710071E050(void*) __asm__("Fn_710071E050");

// 0x71010A34C0
void Init_010A34C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x895340AC, Make_71006DD230, Layout_710071E050);  // hot
}
