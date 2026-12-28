// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975A38"), gLinkThka __asm__("g_7101975A3C"), gLinkComp __asm__("g_7101975A40"),
    gLinkTemp __asm__("g_7101975A44");
extern u32 gStateNone __asm__("g_7101975A48"), gStateActv __asm__("g_7101975A4C"), gStateIctv __asm__("g_7101975A50");
extern u32 gMessageNone __asm__("g_7101975A54"), gMessageActv __asm__("g_7101975A58"),
    gMessageIctv __asm__("g_7101975A5C"), gMessageXdel __asm__("g_7101975A60"), gMessageLact __asm__("g_7101975A64"),
    gMessageTact __asm__("g_7101975A68"), gMessageAcmp __asm__("g_7101975A6C"), gMessageIcmp __asm__("g_7101975A70");
extern bool gRegistered __asm__("g_7101975A74");
void Make_7100915BA0(void*) __asm__("Fn_7100915BA0");
void Layout_710084BCF0(void*) __asm__("Fn_710084BCF0");

// 0x7101057120
void Init_01057120() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1072468C, Make_7100915BA0, Layout_710084BCF0);  // hot
}
