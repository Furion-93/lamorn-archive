// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E000"), gLinkThka __asm__("g_710198E004"), gLinkComp __asm__("g_710198E008"),
    gLinkTemp __asm__("g_710198E00C");
extern u32 gStateNone __asm__("g_710198E010"), gStateActv __asm__("g_710198E014"), gStateIctv __asm__("g_710198E018");
extern u32 gMessageNone __asm__("g_710198E01C"), gMessageActv __asm__("g_710198E020"),
    gMessageIctv __asm__("g_710198E024"), gMessageXdel __asm__("g_710198E028"), gMessageLact __asm__("g_710198E02C"),
    gMessageTact __asm__("g_710198E030"), gMessageAcmp __asm__("g_710198E034"), gMessageIcmp __asm__("g_710198E038");
extern bool gRegistered __asm__("g_710198E03C");
void Make_71010ECAD0(void*) __asm__("Fn_71010ECAD0");
void Layout_71010ECB70(void*) __asm__("Fn_71010ECB70");

// 0x71010ED310
void Init_010ED310() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7B0693BE, Make_71010ECAD0, Layout_71010ECB70);  // hot
}
