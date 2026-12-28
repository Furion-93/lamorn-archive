// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987668"), gLinkThka __asm__("g_710198766C"), gLinkComp __asm__("g_7101987670"),
    gLinkTemp __asm__("g_7101987674");
extern u32 gStateNone __asm__("g_7101987678"), gStateActv __asm__("g_710198767C"), gStateIctv __asm__("g_7101987680");
extern u32 gMessageNone __asm__("g_7101987684"), gMessageActv __asm__("g_7101987688"),
    gMessageIctv __asm__("g_710198768C"), gMessageXdel __asm__("g_7101987690"), gMessageLact __asm__("g_7101987694"),
    gMessageTact __asm__("g_7101987698"), gMessageAcmp __asm__("g_710198769C"), gMessageIcmp __asm__("g_71019876A0");
extern bool gRegistered __asm__("g_71019876A4");
void Make_7100A17290(void*) __asm__("Fn_7100A17290");
void Layout_710098B5C0(void*) __asm__("Fn_710098B5C0");

// 0x71010BEEA0
void Init_010BEEA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5FF8A028, Make_7100A17290, Layout_710098B5C0);  // hot
}
