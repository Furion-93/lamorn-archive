// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABFF4"), gLinkThka __asm__("g_71019ABFF8"), gLinkComp __asm__("g_71019ABFFC"),
    gLinkTemp __asm__("g_71019AC000");
extern u32 gStateNone __asm__("g_71019AC004"), gStateActv __asm__("g_71019AC008"), gStateIctv __asm__("g_71019AC00C");
extern u32 gMessageNone __asm__("g_71019AC010"), gMessageActv __asm__("g_71019AC014"),
    gMessageIctv __asm__("g_71019AC018"), gMessageXdel __asm__("g_71019AC01C"), gMessageLact __asm__("g_71019AC020"),
    gMessageTact __asm__("g_71019AC024"), gMessageAcmp __asm__("g_71019AC028"), gMessageIcmp __asm__("g_71019AC02C");
extern bool gRegistered __asm__("g_71019AC030");
void Make_7100816CB0(void*) __asm__("Fn_7100816CB0");
void Layout_71007A7350(void*) __asm__("Fn_71007A7350");

// 0x71011A1980
void Init_011A1980() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x42652730, Make_7100816CB0, Layout_71007A7350);  // hot
}
