// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDC8C"), gLinkThka __asm__("g_71019BDC90"), gLinkComp __asm__("g_71019BDC94"),
    gLinkTemp __asm__("g_71019BDC98");
extern u32 gStateNone __asm__("g_71019BDC9C"), gStateActv __asm__("g_71019BDCA0"), gStateIctv __asm__("g_71019BDCA4");
extern u32 gMessageNone __asm__("g_71019BDCA8"), gMessageActv __asm__("g_71019BDCAC"),
    gMessageIctv __asm__("g_71019BDCB0"), gMessageXdel __asm__("g_71019BDCB4"), gMessageLact __asm__("g_71019BDCB8"),
    gMessageTact __asm__("g_71019BDCBC"), gMessageAcmp __asm__("g_71019BDCC0"), gMessageIcmp __asm__("g_71019BDCC4");
extern bool gRegistered __asm__("g_71019BDCC8");
void Make_7100C9AD40(void*) __asm__("Fn_7100C9AD40");
void Layout_7100C9AEA0(void*) __asm__("fn_7100C9AEA0");

// 0x71011C68D0
void Init_011C68D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xECFBBF1F, Make_7100C9AD40, Layout_7100C9AEA0);  // hot
}
