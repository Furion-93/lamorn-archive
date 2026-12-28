// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E0C0"), gLinkThka __asm__("g_710198E0C4"), gLinkComp __asm__("g_710198E0C8"),
    gLinkTemp __asm__("g_710198E0CC");
extern u32 gStateNone __asm__("g_710198E0D0"), gStateActv __asm__("g_710198E0D4"), gStateIctv __asm__("g_710198E0D8");
extern u32 gMessageNone __asm__("g_710198E0DC"), gMessageActv __asm__("g_710198E0E0"),
    gMessageIctv __asm__("g_710198E0E4"), gMessageXdel __asm__("g_710198E0E8"), gMessageLact __asm__("g_710198E0EC"),
    gMessageTact __asm__("g_710198E0F0"), gMessageAcmp __asm__("g_710198E0F4"), gMessageIcmp __asm__("g_710198E0F8");
extern bool gRegistered __asm__("g_710198E0FC");
void Make_71010EFA40(void*) __asm__("Fn_71010EFA40");
void Layout_71010EFAE0(void*) __asm__("Fn_71010EFAE0");

// 0x71010F0750
void Init_010F0750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC918D2D1, Make_71010EFA40, Layout_71010EFAE0);  // hot
}
