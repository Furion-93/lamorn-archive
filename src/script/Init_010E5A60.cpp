// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DCC4"), gLinkThka __asm__("g_710198DCC8"), gLinkComp __asm__("g_710198DCCC"),
    gLinkTemp __asm__("g_710198DCD0");
extern u32 gStateNone __asm__("g_710198DCD4"), gStateActv __asm__("g_710198DCD8"), gStateIctv __asm__("g_710198DCDC");
extern u32 gMessageNone __asm__("g_710198DCE0"), gMessageActv __asm__("g_710198DCE4"),
    gMessageIctv __asm__("g_710198DCE8"), gMessageXdel __asm__("g_710198DCEC"), gMessageLact __asm__("g_710198DCF0"),
    gMessageTact __asm__("g_710198DCF4"), gMessageAcmp __asm__("g_710198DCF8"), gMessageIcmp __asm__("g_710198DCFC");
extern bool gRegistered __asm__("g_710198DD00");
void Make_71010E4E10(void*) __asm__("Fn_71010E4E10");
void Layout_71010E4EB0(void*) __asm__("Fn_71010E4EB0");

// 0x71010E5A60
void Init_010E5A60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x782D2372, Make_71010E4E10, Layout_71010E4EB0);  // hot
}
