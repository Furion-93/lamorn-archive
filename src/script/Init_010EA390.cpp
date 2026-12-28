// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DEC4"), gLinkThka __asm__("g_710198DEC8"), gLinkComp __asm__("g_710198DECC"),
    gLinkTemp __asm__("g_710198DED0");
extern u32 gStateNone __asm__("g_710198DED4"), gStateActv __asm__("g_710198DED8"), gStateIctv __asm__("g_710198DEDC");
extern u32 gMessageNone __asm__("g_710198DEE0"), gMessageActv __asm__("g_710198DEE4"),
    gMessageIctv __asm__("g_710198DEE8"), gMessageXdel __asm__("g_710198DEEC"), gMessageLact __asm__("g_710198DEF0"),
    gMessageTact __asm__("g_710198DEF4"), gMessageAcmp __asm__("g_710198DEF8"), gMessageIcmp __asm__("g_710198DEFC");
extern bool gRegistered __asm__("g_710198DF00");
void Make_71007F8B80(void*) __asm__("Fn_71007F8B80");
void Layout_71007839D0(void*) __asm__("Fn_71007839D0");

// 0x71010EA390
void Init_010EA390() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6CA7A8E1, Make_71007F8B80, Layout_71007839D0);  // hot
}
