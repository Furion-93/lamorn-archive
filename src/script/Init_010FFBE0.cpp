// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E7D8"), gLinkThka __asm__("g_710198E7DC"), gLinkComp __asm__("g_710198E7E0"),
    gLinkTemp __asm__("g_710198E7E4");
extern u32 gStateNone __asm__("g_710198E7E8"), gStateActv __asm__("g_710198E7EC"), gStateIctv __asm__("g_710198E7F0");
extern u32 gMessageNone __asm__("g_710198E7F4"), gMessageActv __asm__("g_710198E7F8"),
    gMessageIctv __asm__("g_710198E7FC"), gMessageXdel __asm__("g_710198E800"), gMessageLact __asm__("g_710198E804"),
    gMessageTact __asm__("g_710198E808"), gMessageAcmp __asm__("g_710198E80C"), gMessageIcmp __asm__("g_710198E810");
extern bool gRegistered __asm__("g_710198E814");
void Make_710096A480(void*) __asm__("Fn_710096A480");
void Layout_71008F66B0(void*) __asm__("Fn_71008F66B0");

// 0x71010FFBE0
void Init_010FFBE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA5B71844, Make_710096A480, Layout_71008F66B0);  // hot
}
