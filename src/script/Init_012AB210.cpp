// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71B64"), gLinkThka __asm__("g_7101A71B68"), gLinkComp __asm__("g_7101A71B6C"),
    gLinkTemp __asm__("g_7101A71B70");
extern u32 gStateNone __asm__("g_7101A71B74"), gStateActv __asm__("g_7101A71B78"), gStateIctv __asm__("g_7101A71B7C");
extern u32 gMessageNone __asm__("g_7101A71B80"), gMessageActv __asm__("g_7101A71B84"),
    gMessageIctv __asm__("g_7101A71B88"), gMessageXdel __asm__("g_7101A71B8C"), gMessageLact __asm__("g_7101A71B90"),
    gMessageTact __asm__("g_7101A71B94"), gMessageAcmp __asm__("g_7101A71B98"), gMessageIcmp __asm__("g_7101A71B9C");
extern bool gRegistered __asm__("g_7101A71BA0");
void Make_71008DFC30(void*) __asm__("Fn_71008DFC30");
void Layout_7100925BE0(void*) __asm__("Fn_7100925BE0");

// 0x71012AB210
void Init_012AB210() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x29649A0B, Make_71008DFC30, Layout_7100925BE0);  // hot
}
