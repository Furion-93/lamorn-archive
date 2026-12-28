// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AC070");
extern u32 gLinkNone __asm__("g_71019AC034"), gLinkThka __asm__("g_71019AC038"), gLinkComp __asm__("g_71019AC03C"),
    gLinkTemp __asm__("g_71019AC040");
extern u32 gStateNone __asm__("g_71019AC044"), gStateActv __asm__("g_71019AC048"), gStateIctv __asm__("g_71019AC04C");
extern u32 gMessageNone __asm__("g_71019AC050"), gMessageActv __asm__("g_71019AC054"),
    gMessageIctv __asm__("g_71019AC058"), gMessageXdel __asm__("g_71019AC05C"), gMessageLact __asm__("g_71019AC060"),
    gMessageTact __asm__("g_71019AC064"), gMessageAcmp __asm__("g_71019AC068"), gMessageIcmp __asm__("g_71019AC06C");
extern bool gRegistered __asm__("g_71019AC078");
void Make_71011A1B10(void*) __asm__("Fn_71011A1B10");
void Layout_71011A1BB0(void*) __asm__("Fn_71011A1BB0");

// 0x71011A2640
void Init_011A2640() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xDF035833, Make_71011A1B10, Layout_71011A1BB0);  // hot
}
