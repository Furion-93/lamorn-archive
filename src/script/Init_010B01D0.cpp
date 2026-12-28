// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987068"), gLinkThka __asm__("g_710198706C"), gLinkComp __asm__("g_7101987070"),
    gLinkTemp __asm__("g_7101987074");
extern u32 gStateNone __asm__("g_7101987078"), gStateActv __asm__("g_710198707C"), gStateIctv __asm__("g_7101987080");
extern u32 gMessageNone __asm__("g_7101987084"), gMessageActv __asm__("g_7101987088"),
    gMessageIctv __asm__("g_710198708C"), gMessageXdel __asm__("g_7101987090"), gMessageLact __asm__("g_7101987094"),
    gMessageTact __asm__("g_7101987098"), gMessageAcmp __asm__("g_710198709C"), gMessageIcmp __asm__("g_71019870A0");
extern bool gRegistered __asm__("g_71019870A4");
void Make_71008FBFD0(void*) __asm__("Fn_71008FBFD0");
void Layout_7100824FA0(void*) __asm__("Fn_7100824FA0");

// 0x71010B01D0
void Init_010B01D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x30808930, Make_71008FBFD0, Layout_7100824FA0);  // hot
}
