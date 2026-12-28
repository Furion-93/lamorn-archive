// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A4EC8");
extern u32 gLinkNone __asm__("g_71019A4ED0"), gLinkThka __asm__("g_71019A4ED4"), gLinkComp __asm__("g_71019A4ED8"),
    gLinkTemp __asm__("g_71019A4EDC");
extern u32 gStateNone __asm__("g_71019A4EE0"), gStateActv __asm__("g_71019A4EE4"), gStateIctv __asm__("g_71019A4EE8");
extern u32 gMessageNone __asm__("g_71019A4EEC"), gMessageActv __asm__("g_71019A4EF0"),
    gMessageXdel __asm__("g_71019A4EF8"), gMessageLact __asm__("g_71019A4EFC"), gMessageIctv __asm__("g_71019A4EF4"),
    gMessageTact __asm__("g_71019A4F00"), gMessageAcmp __asm__("g_71019A4F04"), gMessageIcmp __asm__("g_71019A4F08");
extern bool gRegistered __asm__("g_71019A4F0C");
void Make_71007ECDC0(void*) __asm__("Fn_71007ECDC0");
void Layout_71007144D0(void*) __asm__("Fn_71007144D0");

// 0x710115DAC0
void Init_0115DAC0() {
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
    gRegistered = RegisterType(0x1A921EAC, Make_71007ECDC0, Layout_71007144D0);  // hot
}
