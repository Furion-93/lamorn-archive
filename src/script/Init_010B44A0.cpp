// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987228"), gLinkThka __asm__("g_710198722C"), gLinkComp __asm__("g_7101987230"),
    gLinkTemp __asm__("g_7101987234");
extern u32 gStateNone __asm__("g_7101987238"), gStateActv __asm__("g_710198723C"), gStateIctv __asm__("g_7101987240");
extern u32 gMessageNone __asm__("g_7101987244"), gMessageActv __asm__("g_7101987248"),
    gMessageIctv __asm__("g_710198724C"), gMessageXdel __asm__("g_7101987250"), gMessageLact __asm__("g_7101987254"),
    gMessageTact __asm__("g_7101987258"), gMessageAcmp __asm__("g_710198725C"), gMessageIcmp __asm__("g_7101987260");
extern bool gRegistered __asm__("g_7101987264");
void Make_71010B3A10(void*) __asm__("Fn_71010B3A10");
void Layout_71010B3AB0(void*) __asm__("Fn_71010B3AB0");

// 0x71010B44A0
void Init_010B44A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x64F9033F, Make_71010B3A10, Layout_71010B3AB0);  // hot
}
