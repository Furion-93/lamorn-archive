// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A82FA0"), gLinkThka __asm__("g_7101A82FA4"), gLinkComp __asm__("g_7101A82FA8"),
    gLinkTemp __asm__("g_7101A82FAC");
extern u32 gStateNone __asm__("g_7101A82FB0"), gStateActv __asm__("g_7101A82FB4"), gStateIctv __asm__("g_7101A82FB8");
extern u32 gMessageNone __asm__("g_7101A82FBC"), gMessageActv __asm__("g_7101A82FC0"),
    gMessageIctv __asm__("g_7101A82FC4"), gMessageXdel __asm__("g_7101A82FC8"), gMessageLact __asm__("g_7101A82FCC"),
    gMessageTact __asm__("g_7101A82FD0"), gMessageAcmp __asm__("g_7101A82FD4"), gMessageIcmp __asm__("g_7101A82FD8");
extern bool gRegistered __asm__("g_7101A82FDC");
void Make_7100AF69B0(void*) __asm__("Fn_7100AF69B0");
void Layout_7100AE00F0(void*) __asm__("Fn_7100AE00F0");

// 0x71012DECD0
void Init_012DECD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x29C8316B, Make_7100AF69B0, Layout_7100AE00F0);  // hot
}
