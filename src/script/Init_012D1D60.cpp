// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A760A0"), gLinkThka __asm__("g_7101A760A4"), gLinkComp __asm__("g_7101A760A8"),
    gLinkTemp __asm__("g_7101A760AC");
extern u32 gStateNone __asm__("g_7101A760B0"), gStateActv __asm__("g_7101A760B4"), gStateIctv __asm__("g_7101A760B8");
extern u32 gMessageNone __asm__("g_7101A760BC"), gMessageActv __asm__("g_7101A760C0"),
    gMessageIctv __asm__("g_7101A760C4"), gMessageXdel __asm__("g_7101A760C8"), gMessageLact __asm__("g_7101A760CC"),
    gMessageTact __asm__("g_7101A760D0"), gMessageAcmp __asm__("g_7101A760D4"), gMessageIcmp __asm__("g_7101A760D8");
extern bool gRegistered __asm__("g_7101A760DC");
void Make_71007DC5D0(void*) __asm__("Fn_71007DC5D0");
void Layout_71008F0080(void*) __asm__("Fn_71008F0080");

// 0x71012D1D60
void Init_012D1D60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x30C93517, Make_71007DC5D0, Layout_71008F0080);  // hot
}
