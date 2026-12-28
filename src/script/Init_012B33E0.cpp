// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71DA8"), gLinkThka __asm__("g_7101A71DAC"), gLinkComp __asm__("g_7101A71DB0"),
    gLinkTemp __asm__("g_7101A71DB4");
extern u32 gStateNone __asm__("g_7101A71DB8"), gStateActv __asm__("g_7101A71DBC"), gStateIctv __asm__("g_7101A71DC0");
extern u32 gMessageNone __asm__("g_7101A71DC4"), gMessageActv __asm__("g_7101A71DC8"),
    gMessageIctv __asm__("g_7101A71DCC"), gMessageXdel __asm__("g_7101A71DD0"), gMessageLact __asm__("g_7101A71DD4"),
    gMessageTact __asm__("g_7101A71DD8"), gMessageAcmp __asm__("g_7101A71DDC"), gMessageIcmp __asm__("g_7101A71DE0");
extern bool gRegistered __asm__("g_7101A71DE4");
void Make_71012AFF40(void*) __asm__("Fn_71012AFF40");
void Layout_71012AFFE0(void*) __asm__("Fn_71012AFFE0");

// 0x71012B33E0
void Init_012B33E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xA4B59677, Make_71012AFF40, Layout_71012AFFE0);  // hot
}
