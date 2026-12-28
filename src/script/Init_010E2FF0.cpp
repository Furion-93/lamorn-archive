// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DBC4"), gLinkThka __asm__("g_710198DBC8"), gLinkComp __asm__("g_710198DBCC"),
    gLinkTemp __asm__("g_710198DBD0");
extern u32 gStateNone __asm__("g_710198DBD4"), gStateActv __asm__("g_710198DBD8"), gStateIctv __asm__("g_710198DBDC");
extern u32 gMessageNone __asm__("g_710198DBE0"), gMessageActv __asm__("g_710198DBE4"),
    gMessageIctv __asm__("g_710198DBE8"), gMessageXdel __asm__("g_710198DBEC"), gMessageLact __asm__("g_710198DBF0"),
    gMessageTact __asm__("g_710198DBF4"), gMessageAcmp __asm__("g_710198DBF8"), gMessageIcmp __asm__("g_710198DBFC");
extern bool gRegistered __asm__("g_710198DC00");
void Make_71010E23A0(void*) __asm__("Fn_71010E23A0");
void Layout_71010E2440(void*) __asm__("Fn_71010E2440");

// 0x71010E2FF0
void Init_010E2FF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x12E4E85F, Make_71010E23A0, Layout_71010E2440);  // hot
}
