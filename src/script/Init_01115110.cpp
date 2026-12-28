// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F348");
extern u32 gLinkNone __asm__("g_710198F358"), gLinkThka __asm__("g_710198F35C"), gLinkComp __asm__("g_710198F360"),
    gLinkTemp __asm__("g_710198F364");
extern u32 gStateNone __asm__("g_710198F368"), gStateActv __asm__("g_710198F36C"), gStateIctv __asm__("g_710198F370");
extern u32 gMessageNone __asm__("g_710198F374"), gMessageActv __asm__("g_710198F378"),
    gMessageIctv __asm__("g_710198F37C"), gMessageXdel __asm__("g_710198F380"), gMessageLact __asm__("g_710198F384"),
    gMessageTact __asm__("g_710198F388"), gMessageAcmp __asm__("g_710198F38C"), gMessageIcmp __asm__("g_710198F390");
extern bool gRegistered __asm__("g_710198F3E4");
extern u64a4 g_710198F350;
extern TypeHashAndId g_710198F394, g_710198F3A8, g_710198F3BC, g_710198F3D0;
void Make_710110F930(void*) __asm__("Fn_710110F930");
void Layout_710110F9D0(void*) __asm__("Fn_710110F9D0");

// 0x7101115110
void Init_01115110() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F350 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_710198F394.Set(0xF1735348);
    g_710198F3A8.Set(0x8E3F9FA5);
    g_710198F3BC.Set(0x12D934F4);
    g_710198F3D0.Set(0x69D08E75);
    gRegistered = RegisterType(0xB24BDB83, Make_710110F930, Layout_710110F9D0);  // hot
}
