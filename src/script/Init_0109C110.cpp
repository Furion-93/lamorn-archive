// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198664C");
extern u32 gLinkNone __asm__("g_710198665C"), gLinkThka __asm__("g_7101986660"), gLinkComp __asm__("g_7101986664"),
    gLinkTemp __asm__("g_7101986668");
extern u32 gStateNone __asm__("g_710198666C"), gStateActv __asm__("g_7101986670"), gStateIctv __asm__("g_7101986674");
extern u32 gMessageNone __asm__("g_7101986678"), gMessageActv __asm__("g_710198667C"),
    gMessageXdel __asm__("g_7101986684"), gMessageLact __asm__("g_7101986688"), gMessageIctv __asm__("g_7101986680"),
    gMessageTact __asm__("g_710198668C"), gMessageAcmp __asm__("g_7101986690"), gMessageIcmp __asm__("g_7101986694");
extern bool gRegistered __asm__("g_7101986698");
extern u64a4 g_7101986654;
void Make_7100A09500(void*) __asm__("Fn_7100A09500");
void Layout_7100980DE0(void*) __asm__("Fn_7100980DE0");

// 0x710109C110
void Init_0109C110() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101986654 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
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
    gRegistered = RegisterType(0x75F4C370, Make_7100A09500, Layout_7100980DE0);  // hot
}
