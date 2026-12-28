// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987830"), gLinkThka __asm__("g_7101987834"), gLinkComp __asm__("g_7101987838"),
    gLinkTemp __asm__("g_710198783C");
extern u32 gStateNone __asm__("g_7101987840"), gStateActv __asm__("g_7101987844"), gStateIctv __asm__("g_7101987848");
extern u32 gMessageNone __asm__("g_710198784C"), gMessageActv __asm__("g_7101987850"),
    gMessageIctv __asm__("g_7101987854"), gMessageXdel __asm__("g_7101987858"), gMessageLact __asm__("g_710198785C"),
    gMessageTact __asm__("g_7101987860"), gMessageAcmp __asm__("g_7101987864"), gMessageIcmp __asm__("g_7101987868");
extern bool gRegistered __asm__("g_710198786C");
void Make_71010C3A90(void*) __asm__("Fn_71010C3A90");
void Layout_71010C3B30(void*) __asm__("Fn_71010C3B30");

// 0x71010C4340
void Init_010C4340() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8633A644, Make_71010C3A90, Layout_71010C3B30);  // hot
}
