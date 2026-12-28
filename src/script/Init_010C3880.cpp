// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019877F0"), gLinkThka __asm__("g_71019877F4"), gLinkComp __asm__("g_71019877F8"),
    gLinkTemp __asm__("g_71019877FC");
extern u32 gStateNone __asm__("g_7101987800"), gStateActv __asm__("g_7101987804"), gStateIctv __asm__("g_7101987808");
extern u32 gMessageNone __asm__("g_710198780C"), gMessageActv __asm__("g_7101987810"),
    gMessageIctv __asm__("g_7101987814"), gMessageXdel __asm__("g_7101987818"), gMessageLact __asm__("g_710198781C"),
    gMessageTact __asm__("g_7101987820"), gMessageAcmp __asm__("g_7101987824"), gMessageIcmp __asm__("g_7101987828");
extern bool gRegistered __asm__("g_710198782C");
void Make_71010C2FF0(void*) __asm__("Fn_71010C2FF0");
void Layout_71010C3090(void*) __asm__("Fn_71010C3090");

// 0x71010C3880
void Init_010C3880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB4F0A604, Make_71010C2FF0, Layout_71010C3090);  // hot
}
