// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987368"), gLinkThka __asm__("g_710198736C"), gLinkComp __asm__("g_7101987370"),
    gLinkTemp __asm__("g_7101987374");
extern u32 gStateNone __asm__("g_7101987378"), gStateActv __asm__("g_710198737C"), gStateIctv __asm__("g_7101987380");
extern u32 gMessageNone __asm__("g_7101987384"), gMessageActv __asm__("g_7101987388"),
    gMessageIctv __asm__("g_710198738C"), gMessageXdel __asm__("g_7101987390"), gMessageLact __asm__("g_7101987394"),
    gMessageTact __asm__("g_7101987398"), gMessageAcmp __asm__("g_710198739C"), gMessageIcmp __asm__("g_71019873A0");
extern bool gRegistered __asm__("g_71019873A4");
void Make_71009FB1F0(void*) __asm__("Fn_71009FB1F0");
void Layout_7100A7DF80(void*) __asm__("Fn_7100A7DF80");

// 0x71010B7AC0
void Init_010B7AC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2A6D92B6, Make_71009FB1F0, Layout_7100A7DF80);  // hot
}
