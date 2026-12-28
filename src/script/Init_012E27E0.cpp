// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A83108"), gLinkThka __asm__("g_7101A8310C"), gLinkComp __asm__("g_7101A83110"),
    gLinkTemp __asm__("g_7101A83114");
extern u32 gStateNone __asm__("g_7101A83118"), gStateActv __asm__("g_7101A8311C"), gStateIctv __asm__("g_7101A83120");
extern u32 gMessageNone __asm__("g_7101A83124"), gMessageActv __asm__("g_7101A83128"),
    gMessageIctv __asm__("g_7101A8312C"), gMessageXdel __asm__("g_7101A83130"), gMessageLact __asm__("g_7101A83134"),
    gMessageTact __asm__("g_7101A83138"), gMessageAcmp __asm__("g_7101A8313C"), gMessageIcmp __asm__("g_7101A83140");
extern bool gRegistered __asm__("g_7101A83144");
void Make_7100B2CAE0(void*) __asm__("Fn_7100B2CAE0");
void Layout_7100B2B760(void*) __asm__("Fn_7100B2B760");

// 0x71012E27E0
void Init_012E27E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x2CDDBEB6, Make_7100B2CAE0, Layout_7100B2B760);  // hot
}
