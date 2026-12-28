// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71BA4"), gLinkThka __asm__("g_7101A71BA8"), gLinkComp __asm__("g_7101A71BAC"),
    gLinkTemp __asm__("g_7101A71BB0");
extern u32 gStateNone __asm__("g_7101A71BB4"), gStateActv __asm__("g_7101A71BB8"), gStateIctv __asm__("g_7101A71BBC");
extern u32 gMessageNone __asm__("g_7101A71BC0"), gMessageActv __asm__("g_7101A71BC4"),
    gMessageIctv __asm__("g_7101A71BC8"), gMessageXdel __asm__("g_7101A71BCC"), gMessageLact __asm__("g_7101A71BD0"),
    gMessageTact __asm__("g_7101A71BD4"), gMessageAcmp __asm__("g_7101A71BD8"), gMessageIcmp __asm__("g_7101A71BDC");
extern bool gRegistered __asm__("g_7101A71BE0");
void Make_71012AB3B0(void*) __asm__("Fn_71012AB3B0");
void Layout_71012AB450(void*) __asm__("Fn_71012AB450");

// 0x71012ABF60
void Init_012ABF60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x0B854853, Make_71012AB3B0, Layout_71012AB450);  // hot
}
