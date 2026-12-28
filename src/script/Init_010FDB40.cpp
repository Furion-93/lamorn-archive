// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E6D8"), gLinkThka __asm__("g_710198E6DC"), gLinkComp __asm__("g_710198E6E0"),
    gLinkTemp __asm__("g_710198E6E4");
extern u32 gStateNone __asm__("g_710198E6E8"), gStateActv __asm__("g_710198E6EC"), gStateIctv __asm__("g_710198E6F0");
extern u32 gMessageNone __asm__("g_710198E6F4"), gMessageActv __asm__("g_710198E6F8"),
    gMessageIctv __asm__("g_710198E6FC"), gMessageXdel __asm__("g_710198E700"), gMessageLact __asm__("g_710198E704"),
    gMessageTact __asm__("g_710198E708"), gMessageAcmp __asm__("g_710198E70C"), gMessageIcmp __asm__("g_710198E710");
extern bool gRegistered __asm__("g_710198E714");
void Make_7100A09260(void*) __asm__("Fn_7100A09260");
void Layout_7100A070C0(void*) __asm__("Fn_7100A070C0");

// 0x71010FDB40
void Init_010FDB40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7BE67636, Make_7100A09260, Layout_7100A070C0);  // hot
}
