// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019993B4"), gLinkThka __asm__("g_71019993B8"), gLinkComp __asm__("g_71019993BC"),
    gLinkTemp __asm__("g_71019993C0");
extern u32 gStateNone __asm__("g_71019993C4"), gStateActv __asm__("g_71019993C8"), gStateIctv __asm__("g_71019993CC");
extern u32 gMessageNone __asm__("g_71019993D0"), gMessageActv __asm__("g_71019993D4"),
    gMessageIctv __asm__("g_71019993D8"), gMessageXdel __asm__("g_71019993DC"), gMessageLact __asm__("g_71019993E0"),
    gMessageTact __asm__("g_71019993E4"), gMessageAcmp __asm__("g_71019993E8"), gMessageIcmp __asm__("g_71019993EC");
extern bool gRegistered __asm__("g_71019993F0");
void Make_710113A470(void*) __asm__("Fn_710113A470");
void Layout_710113A510(void*) __asm__("Fn_710113A510");

// 0x710113B050
void Init_0113B050() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x44D912A5, Make_710113A470, Layout_710113A510);  // hot
}
