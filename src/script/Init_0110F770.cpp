// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F2E4");
extern u32 gLinkNone __asm__("g_710198F2F4"), gLinkThka __asm__("g_710198F2F8"), gLinkComp __asm__("g_710198F2FC"),
    gLinkTemp __asm__("g_710198F300");
extern u32 gStateNone __asm__("g_710198F304"), gStateActv __asm__("g_710198F308"), gStateIctv __asm__("g_710198F30C");
extern u32 gMessageNone __asm__("g_710198F310"), gMessageActv __asm__("g_710198F314"),
    gMessageIctv __asm__("g_710198F318"), gMessageXdel __asm__("g_710198F31C"), gMessageLact __asm__("g_710198F320"),
    gMessageTact __asm__("g_710198F324"), gMessageAcmp __asm__("g_710198F328"), gMessageIcmp __asm__("g_710198F32C");
extern bool gRegistered __asm__("g_710198F344");
extern u64a4 g_710198F2EC;
extern TypeHashAndId g_710198F330;
void Make_7100708710(void*) __asm__("Fn_7100708710");
void Layout_710073F5C0(void*) __asm__("Fn_710073F5C0");

// 0x710110F770
void Init_0110F770() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F2EC = 0xFFFFFFFFFFFFFFFF;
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
    g_710198F330.Set(0x69D08E75);
    gRegistered = RegisterType(0x2027C0F1, Make_7100708710, Layout_710073F5C0);  // hot
}
