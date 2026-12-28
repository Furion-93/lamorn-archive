// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A922C");
extern u32 gLinkNone __asm__("g_71019A9234"), gLinkThka __asm__("g_71019A9238"), gLinkComp __asm__("g_71019A923C"),
    gLinkTemp __asm__("g_71019A9240");
extern u32 gStateNone __asm__("g_71019A9244"), gStateActv __asm__("g_71019A9248"), gStateIctv __asm__("g_71019A924C");
extern u32 gMessageNone __asm__("g_71019A9250"), gMessageActv __asm__("g_71019A9254"),
    gMessageXdel __asm__("g_71019A925C"), gMessageLact __asm__("g_71019A9260"), gMessageIctv __asm__("g_71019A9258"),
    gMessageTact __asm__("g_71019A9264"), gMessageAcmp __asm__("g_71019A9268"), gMessageIcmp __asm__("g_71019A926C");
extern bool gRegistered __asm__("g_71019A9270");
void Make_71008DEA70(void*) __asm__("Fn_71008DEA70");
void Layout_71008DEC60(void*) __asm__("Fn_71008DEC60");

// 0x710116EE90
void Init_0116EE90() {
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
    gRegistered = RegisterType(0xE85A7803, Make_71008DEA70, Layout_71008DEC60);  // hot
}
