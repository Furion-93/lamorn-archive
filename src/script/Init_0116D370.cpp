// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A9114");
extern u32 gLinkNone __asm__("g_71019A911C"), gLinkThka __asm__("g_71019A9120"), gLinkComp __asm__("g_71019A9124"),
    gLinkTemp __asm__("g_71019A9128");
extern u32 gStateNone __asm__("g_71019A912C"), gStateActv __asm__("g_71019A9130"), gStateIctv __asm__("g_71019A9134");
extern u32 gMessageNone __asm__("g_71019A9138"), gMessageActv __asm__("g_71019A913C"),
    gMessageXdel __asm__("g_71019A9144"), gMessageLact __asm__("g_71019A9148"), gMessageIctv __asm__("g_71019A9140"),
    gMessageTact __asm__("g_71019A914C"), gMessageAcmp __asm__("g_71019A9150"), gMessageIcmp __asm__("g_71019A9154");
extern bool gRegistered __asm__("g_71019A9158");
void Make_710116CA50(void*) __asm__("Fn_710116CA50");
void Layout_710116CAF0(void*) __asm__("Fn_710116CAF0");

// 0x710116D370
void Init_0116D370() {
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
    gRegistered = RegisterType(0x34ED831E, Make_710116CA50, Layout_710116CAF0);  // hot
}
