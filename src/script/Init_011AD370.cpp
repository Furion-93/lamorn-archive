// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B21B4"), gLinkThka __asm__("g_71019B21B8"), gLinkComp __asm__("g_71019B21BC"),
    gLinkTemp __asm__("g_71019B21C0");
extern u32 gStateNone __asm__("g_71019B21C4"), gStateActv __asm__("g_71019B21C8"), gStateIctv __asm__("g_71019B21CC");
extern u32 gMessageNone __asm__("g_71019B21D0"), gMessageActv __asm__("g_71019B21D4"),
    gMessageIctv __asm__("g_71019B21D8"), gMessageXdel __asm__("g_71019B21DC"), gMessageLact __asm__("g_71019B21E0"),
    gMessageTact __asm__("g_71019B21E4"), gMessageAcmp __asm__("g_71019B21E8"), gMessageIcmp __asm__("g_71019B21EC");
extern bool gRegistered __asm__("g_71019B21F0");
extern u32 g_71019B0590;
void Make_71011ACCA0(void*) __asm__("Fn_71011ACCA0");
void Layout_71011ACD40(void*) __asm__("Fn_71011ACD40");

// 0x71011AD370
void Init_011AD370() {
    g_71019B0590 = 0;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xED18B75F, Make_71011ACCA0, Layout_71011ACD40);  // hot
}
