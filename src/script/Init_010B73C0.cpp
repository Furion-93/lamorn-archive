// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987328"), gLinkThka __asm__("g_710198732C"), gLinkComp __asm__("g_7101987330"),
    gLinkTemp __asm__("g_7101987334");
extern u32 gStateNone __asm__("g_7101987338"), gStateActv __asm__("g_710198733C"), gStateIctv __asm__("g_7101987340");
extern u32 gMessageNone __asm__("g_7101987344"), gMessageActv __asm__("g_7101987348"),
    gMessageIctv __asm__("g_710198734C"), gMessageXdel __asm__("g_7101987350"), gMessageLact __asm__("g_7101987354"),
    gMessageTact __asm__("g_7101987358"), gMessageAcmp __asm__("g_710198735C"), gMessageIcmp __asm__("g_7101987360");
extern bool gRegistered __asm__("g_7101987364");
void Make_71009F9590(void*) __asm__("Fn_71009F9590");
void Layout_7100A7DDE0(void*) __asm__("Fn_7100A7DDE0");

// 0x71010B73C0
void Init_010B73C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2582FB17, Make_71009F9590, Layout_7100A7DDE0);  // hot
}
