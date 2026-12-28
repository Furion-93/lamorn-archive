// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986994");
extern u32 gLinkNone __asm__("g_710198699C"), gLinkThka __asm__("g_71019869A0"), gLinkComp __asm__("g_71019869A4"),
    gLinkTemp __asm__("g_71019869A8");
extern u32 gStateNone __asm__("g_71019869AC"), gStateActv __asm__("g_71019869B0"), gStateIctv __asm__("g_71019869B4");
extern u32 gMessageNone __asm__("g_71019869B8"), gMessageActv __asm__("g_71019869BC"),
    gMessageXdel __asm__("g_71019869C4"), gMessageLact __asm__("g_71019869C8"), gMessageIctv __asm__("g_71019869C0"),
    gMessageTact __asm__("g_71019869CC"), gMessageAcmp __asm__("g_71019869D0"), gMessageIcmp __asm__("g_71019869D4");
extern bool gRegistered __asm__("g_71019869E0");
extern u64a4 g_71019869D8;
void Make_7100C63B10(void*) __asm__("fn_7100C63B10");
void Layout_7100C63CA0(void*) __asm__("fn_7100C63CA0");

// 0x71010A0280
void Init_010A0280() {
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019869D8 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x28D5A413, Make_7100C63B10, Layout_7100C63CA0);  // hot
}
