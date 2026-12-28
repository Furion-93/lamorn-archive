// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978788");
extern u32 gLinkNone __asm__("g_7101978790"), gLinkThka __asm__("g_7101978794"), gLinkComp __asm__("g_7101978798"),
    gLinkTemp __asm__("g_710197879C");
extern u32 gStateNone __asm__("g_71019787A0"), gStateActv __asm__("g_71019787A4"), gStateIctv __asm__("g_71019787A8");
extern u32 gMessageNone __asm__("g_71019787AC"), gMessageActv __asm__("g_71019787B0"),
    gMessageXdel __asm__("g_71019787B8"), gMessageLact __asm__("g_71019787BC"), gMessageIctv __asm__("g_71019787B4"),
    gMessageTact __asm__("g_71019787C0"), gMessageAcmp __asm__("g_71019787C4"), gMessageIcmp __asm__("g_71019787C8");
extern bool gRegistered __asm__("g_71019787CC");
void Make_7100B0D2C0(void*) __asm__("Fn_7100B0D2C0");
void Layout_7100AD6560(void*) __asm__("Fn_7100AD6560");

// 0x7101071BD0
void Init_01071BD0() {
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
    gRegistered = RegisterType(0x8397DC23, Make_7100B0D2C0, Layout_7100AD6560);  // hot
}
