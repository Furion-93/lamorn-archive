// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978C7C"), gLinkThka __asm__("g_7101978C80"), gLinkComp __asm__("g_7101978C84"),
    gLinkTemp __asm__("g_7101978C88");
extern u32 gStateNone __asm__("g_7101978C8C"), gStateActv __asm__("g_7101978C90"), gStateIctv __asm__("g_7101978C94");
extern u32 gMessageNone __asm__("g_7101978C98"), gMessageActv __asm__("g_7101978C9C"),
    gMessageIctv __asm__("g_7101978CA0"), gMessageXdel __asm__("g_7101978CA4"), gMessageLact __asm__("g_7101978CA8"),
    gMessageTact __asm__("g_7101978CAC"), gMessageAcmp __asm__("g_7101978CB0"), gMessageIcmp __asm__("g_7101978CB4");
extern bool gRegistered __asm__("g_7101978CB8");
void Make_710067F190(void*) __asm__("Fn_710067F190");
void Layout_71005B0D70(void*) __asm__("Fn_71005B0D70");

// 0x710107A030
void Init_0107A030() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8C8EBAB3, Make_710067F190, Layout_71005B0D70);  // hot
}
