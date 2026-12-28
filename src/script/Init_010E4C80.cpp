// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DC84"), gLinkThka __asm__("g_710198DC88"), gLinkComp __asm__("g_710198DC8C"),
    gLinkTemp __asm__("g_710198DC90");
extern u32 gStateNone __asm__("g_710198DC94"), gStateActv __asm__("g_710198DC98"), gStateIctv __asm__("g_710198DC9C");
extern u32 gMessageNone __asm__("g_710198DCA0"), gMessageActv __asm__("g_710198DCA4"),
    gMessageIctv __asm__("g_710198DCA8"), gMessageXdel __asm__("g_710198DCAC"), gMessageLact __asm__("g_710198DCB0"),
    gMessageTact __asm__("g_710198DCB4"), gMessageAcmp __asm__("g_710198DCB8"), gMessageIcmp __asm__("g_710198DCBC");
extern bool gRegistered __asm__("g_710198DCC0");
void Make_71010E40B0(void*) __asm__("Fn_71010E40B0");
void Layout_71010E4150(void*) __asm__("Fn_71010E4150");

// 0x71010E4C80
void Init_010E4C80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x274756F9, Make_71010E40B0, Layout_71010E4150);  // hot
}
