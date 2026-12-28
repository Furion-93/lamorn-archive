// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019867F0"), gLinkThka __asm__("g_71019867F4"), gLinkComp __asm__("g_71019867F8"),
    gLinkTemp __asm__("g_71019867FC");
extern u32 gStateNone __asm__("g_7101986800"), gStateActv __asm__("g_7101986804"), gStateIctv __asm__("g_7101986808");
extern u32 gMessageNone __asm__("g_710198680C"), gMessageActv __asm__("g_7101986810"),
    gMessageIctv __asm__("g_7101986814"), gMessageXdel __asm__("g_7101986818"), gMessageLact __asm__("g_710198681C"),
    gMessageTact __asm__("g_7101986820"), gMessageAcmp __asm__("g_7101986824"), gMessageIcmp __asm__("g_7101986828");
extern bool gRegistered __asm__("g_7101986868");
extern TypeHashAndId g_710198682C, g_7101986840, g_7101986854;
void Make_7100A64710(void*) __asm__("Fn_7100A64710");
void Layout_71009CB2D0(void*) __asm__("Fn_71009CB2D0");

// 0x710109E250
void Init_0109E250() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198682C.Set(0xF1735348);
    g_7101986840.Set(0x8E3F9FA5);
    g_7101986854.Set(0x12D934F4);
    gRegistered = RegisterType(0xC0F56063, Make_7100A64710, Layout_71009CB2D0);  // hot
}
