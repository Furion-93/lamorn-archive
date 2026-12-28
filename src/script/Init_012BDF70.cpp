// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A722AC"), gLinkThka __asm__("g_7101A722B0"), gLinkComp __asm__("g_7101A722B4"),
    gLinkTemp __asm__("g_7101A722B8");
extern u32 gStateNone __asm__("g_7101A722BC"), gStateActv __asm__("g_7101A722C0"), gStateIctv __asm__("g_7101A722C4");
extern u32 gMessageNone __asm__("g_7101A722C8"), gMessageActv __asm__("g_7101A722CC"),
    gMessageIctv __asm__("g_7101A722D0"), gMessageXdel __asm__("g_7101A722D4"), gMessageLact __asm__("g_7101A722D8"),
    gMessageTact __asm__("g_7101A722DC"), gMessageAcmp __asm__("g_7101A722E0"), gMessageIcmp __asm__("g_7101A722E4");
extern bool gRegistered __asm__("g_7101A722E8");
void Make_71009150F0(void*) __asm__("Fn_71009150F0");
void Layout_7100969970(void*) __asm__("Fn_7100969970");

// 0x71012BDF70
void Init_012BDF70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x7B63F6E9, Make_71009150F0, Layout_7100969970);  // hot
}
