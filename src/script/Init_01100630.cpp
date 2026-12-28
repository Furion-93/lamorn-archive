// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E818"), gLinkThka __asm__("g_710198E81C"), gLinkComp __asm__("g_710198E820"),
    gLinkTemp __asm__("g_710198E824");
extern u32 gStateNone __asm__("g_710198E828"), gStateActv __asm__("g_710198E82C"), gStateIctv __asm__("g_710198E830");
extern u32 gMessageNone __asm__("g_710198E834"), gMessageActv __asm__("g_710198E838"),
    gMessageIctv __asm__("g_710198E83C"), gMessageXdel __asm__("g_710198E840"), gMessageLact __asm__("g_710198E844"),
    gMessageTact __asm__("g_710198E848"), gMessageAcmp __asm__("g_710198E84C"), gMessageIcmp __asm__("g_710198E850");
extern bool gRegistered __asm__("g_710198E854");
void Make_71009109F0(void*) __asm__("Fn_71009109F0");
void Layout_7100856A70(void*) __asm__("Fn_7100856A70");

// 0x7101100630
void Init_01100630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x982529A5, Make_71009109F0, Layout_7100856A70);  // hot
}
