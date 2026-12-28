// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A702C");
extern u32 gLinkNone __asm__("g_71019A7034"), gLinkThka __asm__("g_71019A7038"), gLinkComp __asm__("g_71019A703C"),
    gLinkTemp __asm__("g_71019A7040");
extern u32 gStateNone __asm__("g_71019A7044"), gStateActv __asm__("g_71019A7048"), gStateIctv __asm__("g_71019A704C");
extern u32 gMessageNone __asm__("g_71019A7050"), gMessageActv __asm__("g_71019A7054"),
    gMessageIctv __asm__("g_71019A7058"), gMessageXdel __asm__("g_71019A705C"), gMessageLact __asm__("g_71019A7060"),
    gMessageTact __asm__("g_71019A7064"), gMessageAcmp __asm__("g_71019A7068"), gMessageIcmp __asm__("g_71019A706C");
extern bool gRegistered __asm__("g_71019A8CEC");
extern u64a4 g_71019A7070;
extern TypeHashAndId g_71019A7078, g_71019A708C, g_71019A70A0;
extern Guid g_71019A70B8;
extern u32 g_71019A70C8;
void Make_7100A18D80(void*) __asm__("Fn_7100A18D80");
void Layout_710099A1F0(void*) __asm__("Fn_710099A1F0");

// 0x7101165290
void Init_01165290() {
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
    g_71019A7070 = 0xFFFFFFFFFFFFFFFF;
    g_71019A7078.Set(0xF1735348);
    g_71019A708C.Set(0x8E3F9FA5);
    g_71019A70A0.Set(0x12D934F4);
    g_71019A70B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019A70C8 = 0;
    gRegistered = RegisterType(0xDA12F861, Make_7100A18D80, Layout_710099A1F0);  // hot
}
