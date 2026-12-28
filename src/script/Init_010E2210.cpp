// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DB84"), gLinkThka __asm__("g_710198DB88"), gLinkComp __asm__("g_710198DB8C"),
    gLinkTemp __asm__("g_710198DB90");
extern u32 gStateNone __asm__("g_710198DB94"), gStateActv __asm__("g_710198DB98"), gStateIctv __asm__("g_710198DB9C");
extern u32 gMessageNone __asm__("g_710198DBA0"), gMessageActv __asm__("g_710198DBA4"),
    gMessageIctv __asm__("g_710198DBA8"), gMessageXdel __asm__("g_710198DBAC"), gMessageLact __asm__("g_710198DBB0"),
    gMessageTact __asm__("g_710198DBB4"), gMessageAcmp __asm__("g_710198DBB8"), gMessageIcmp __asm__("g_710198DBBC");
extern bool gRegistered __asm__("g_710198DBC0");
void Make_71010E1290(void*) __asm__("Fn_71010E1290");
void Layout_71010E1330(void*) __asm__("Fn_71010E1330");

// 0x71010E2210
void Init_010E2210() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5E5414D8, Make_71010E1290, Layout_71010E1330);  // hot
}
