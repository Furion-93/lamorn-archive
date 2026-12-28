// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019870E8"), gLinkThka __asm__("g_71019870EC"), gLinkComp __asm__("g_71019870F0"),
    gLinkTemp __asm__("g_71019870F4");
extern u32 gStateNone __asm__("g_71019870F8"), gStateActv __asm__("g_71019870FC"), gStateIctv __asm__("g_7101987100");
extern u32 gMessageNone __asm__("g_7101987104"), gMessageActv __asm__("g_7101987108"),
    gMessageIctv __asm__("g_710198710C"), gMessageXdel __asm__("g_7101987110"), gMessageLact __asm__("g_7101987114"),
    gMessageTact __asm__("g_7101987118"), gMessageAcmp __asm__("g_710198711C"), gMessageIcmp __asm__("g_7101987120");
extern bool gRegistered __asm__("g_7101987124");
void Make_71009D2AC0(void*) __asm__("Fn_71009D2AC0");
void Layout_7100A1C4A0(void*) __asm__("Fn_7100A1C4A0");

// 0x71010B1510
void Init_010B1510() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE3FE85EA, Make_71009D2AC0, Layout_7100A1C4A0);  // hot
}
