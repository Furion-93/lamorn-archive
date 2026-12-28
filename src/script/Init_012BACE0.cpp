// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A720C8");
extern u32 gLinkNone __asm__("g_7101A72078"), gLinkThka __asm__("g_7101A7207C"), gLinkComp __asm__("g_7101A72080"),
    gLinkTemp __asm__("g_7101A72084");
extern u32 gStateNone __asm__("g_7101A72088"), gStateActv __asm__("g_7101A7208C"), gStateIctv __asm__("g_7101A72090");
extern u32 gMessageNone __asm__("g_7101A72094"), gMessageActv __asm__("g_7101A72098"),
    gMessageIctv __asm__("g_7101A7209C"), gMessageXdel __asm__("g_7101A720A0"), gMessageLact __asm__("g_7101A720A4"),
    gMessageTact __asm__("g_7101A720A8"), gMessageAcmp __asm__("g_7101A720AC"), gMessageIcmp __asm__("g_7101A720B0");
extern bool gRegistered __asm__("g_7101A720D0");
extern TypeHashAndId g_7101A720B4;
void Make_71007E06D0(void*) __asm__("Fn_71007E06D0");
void Layout_7100839630(void*) __asm__("Fn_7100839630");

// 0x71012BACE0
void Init_012BACE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A720B4.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x4E1C964D, Make_71007E06D0, Layout_7100839630);  // hot
}
