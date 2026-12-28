// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A71D9C");
extern u32 gLinkNone __asm__("g_7101A71D60"), gLinkThka __asm__("g_7101A71D64"), gLinkComp __asm__("g_7101A71D68"),
    gLinkTemp __asm__("g_7101A71D6C");
extern u32 gStateNone __asm__("g_7101A71D70"), gStateActv __asm__("g_7101A71D74"), gStateIctv __asm__("g_7101A71D78");
extern u32 gMessageNone __asm__("g_7101A71D7C"), gMessageActv __asm__("g_7101A71D80"),
    gMessageIctv __asm__("g_7101A71D84"), gMessageXdel __asm__("g_7101A71D88"), gMessageLact __asm__("g_7101A71D8C"),
    gMessageTact __asm__("g_7101A71D90"), gMessageAcmp __asm__("g_7101A71D94"), gMessageIcmp __asm__("g_7101A71D98");
extern bool gRegistered __asm__("g_7101A71DA4");
void Make_71012AED50(void*) __asm__("Fn_71012AED50");
void Layout_71012AEDF0(void*) __asm__("Fn_71012AEDF0");

// 0x71012AFD90
void Init_012AFD90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xFA8534B4, Make_71012AED50, Layout_71012AEDF0);  // hot
}
