// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DF80"), gLinkThka __asm__("g_710198DF84"), gLinkComp __asm__("g_710198DF88"),
    gLinkTemp __asm__("g_710198DF8C");
extern u32 gStateNone __asm__("g_710198DF90"), gStateActv __asm__("g_710198DF94"), gStateIctv __asm__("g_710198DF98");
extern u32 gMessageNone __asm__("g_710198DF9C"), gMessageActv __asm__("g_710198DFA0"),
    gMessageIctv __asm__("g_710198DFA4"), gMessageXdel __asm__("g_710198DFA8"), gMessageLact __asm__("g_710198DFAC"),
    gMessageTact __asm__("g_710198DFB0"), gMessageAcmp __asm__("g_710198DFB4"), gMessageIcmp __asm__("g_710198DFB8");
extern bool gRegistered __asm__("g_710198DFBC");
void Make_71010EABA0(void*) __asm__("Fn_71010EABA0");
void Layout_71010EAC40(void*) __asm__("Fn_71010EAC40");

// 0x71010EBC50
void Init_010EBC50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEF7A42BF, Make_71010EABA0, Layout_71010EAC40);  // hot
}
