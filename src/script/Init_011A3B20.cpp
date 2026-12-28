// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AC104");
extern u32 gLinkNone __asm__("g_71019AC10C"), gLinkThka __asm__("g_71019AC110"), gLinkComp __asm__("g_71019AC114"),
    gLinkTemp __asm__("g_71019AC118");
extern u32 gStateNone __asm__("g_71019AC11C"), gStateActv __asm__("g_71019AC120"), gStateIctv __asm__("g_71019AC124");
extern u32 gMessageNone __asm__("g_71019AC128"), gMessageActv __asm__("g_71019AC12C"),
    gMessageXdel __asm__("g_71019AC134"), gMessageLact __asm__("g_71019AC138"), gMessageIctv __asm__("g_71019AC130"),
    gMessageTact __asm__("g_71019AC13C"), gMessageAcmp __asm__("g_71019AC140"), gMessageIcmp __asm__("g_71019AC144");
extern bool gRegistered __asm__("g_71019AC148");
void Make_71009C5B20(void*) __asm__("Fn_71009C5B20");
void Layout_7100949080(void*) __asm__("Fn_7100949080");

// 0x71011A3B20
void Init_011A3B20() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageIctv = FourCC("ICTV");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    gRegistered = RegisterType(0x1DEABB12, Make_71009C5B20, Layout_7100949080);  // hot
}
