// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987028"), gLinkThka __asm__("g_710198702C"), gLinkComp __asm__("g_7101987030"),
    gLinkTemp __asm__("g_7101987034");
extern u32 gStateNone __asm__("g_7101987038"), gStateActv __asm__("g_710198703C"), gStateIctv __asm__("g_7101987040");
extern u32 gMessageNone __asm__("g_7101987044"), gMessageActv __asm__("g_7101987048"),
    gMessageIctv __asm__("g_710198704C"), gMessageXdel __asm__("g_7101987050"), gMessageLact __asm__("g_7101987054"),
    gMessageTact __asm__("g_7101987058"), gMessageAcmp __asm__("g_710198705C"), gMessageIcmp __asm__("g_7101987060");
extern bool gRegistered __asm__("g_7101987064");
void Make_71010AF130(void*) __asm__("Fn_71010AF130");
void Layout_71010AF1D0(void*) __asm__("Fn_71010AF1D0");

// 0x71010AFBE0
void Init_010AFBE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x52245677, Make_71010AF130, Layout_71010AF1D0);  // hot
}
