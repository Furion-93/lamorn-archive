// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198676C");
extern u32 gLinkNone __asm__("g_7101986774"), gLinkThka __asm__("g_7101986778"), gLinkComp __asm__("g_710198677C"),
    gLinkTemp __asm__("g_7101986780");
extern u32 gStateNone __asm__("g_7101986784"), gStateActv __asm__("g_7101986788"), gStateIctv __asm__("g_710198678C");
extern u32 gMessageNone __asm__("g_7101986790"), gMessageActv __asm__("g_7101986794"),
    gMessageIctv __asm__("g_7101986798"), gMessageXdel __asm__("g_710198679C"), gMessageLact __asm__("g_71019867A0"),
    gMessageTact __asm__("g_71019867A4"), gMessageAcmp __asm__("g_71019867A8"), gMessageIcmp __asm__("g_71019867AC");
extern bool gRegistered __asm__("g_71019867EC");
extern TypeHashAndId g_71019867B0, g_71019867C4, g_71019867D8;
void Make_710075CFF0(void*) __asm__("Fn_710075CFF0");
void Layout_710066BD60(void*) __asm__("Fn_710066BD60");

// 0x710109DC50
void Init_0109DC50() {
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
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_71019867B0.Set(0xF1735348);
    g_71019867C4.Set(0x8E3F9FA5);
    g_71019867D8.Set(0x12D934F4);
    gRegistered = RegisterType(0xFA3E613D, Make_710075CFF0, Layout_710066BD60);  // hot
}
