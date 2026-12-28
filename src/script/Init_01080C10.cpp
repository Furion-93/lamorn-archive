// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978F28");
extern u32 gLinkNone __asm__("g_7101978F38"), gLinkThka __asm__("g_7101978F3C"), gLinkComp __asm__("g_7101978F40"),
    gLinkTemp __asm__("g_7101978F44");
extern u32 gStateNone __asm__("g_7101978F48"), gStateActv __asm__("g_7101978F4C"), gStateIctv __asm__("g_7101978F50");
extern u32 gMessageNone __asm__("g_7101978F54"), gMessageActv __asm__("g_7101978F58"),
    gMessageXdel __asm__("g_7101978F60"), gMessageLact __asm__("g_7101978F64"), gMessageIctv __asm__("g_7101978F5C"),
    gMessageTact __asm__("g_7101978F68"), gMessageAcmp __asm__("g_7101978F6C"), gMessageIcmp __asm__("g_7101978F70");
extern bool gRegistered __asm__("g_7101978F74");
extern u64a4 g_7101978F30;
void Make_7100ACC410(void*) __asm__("Fn_7100ACC410");
void Layout_7100AF78F0(void*) __asm__("Fn_7100AF78F0");

// 0x7101080C10
void Init_01080C10() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978F30 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0xA74DC8D0, Make_7100ACC410, Layout_7100AF78F0);  // hot
}
