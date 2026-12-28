// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198D910");
extern u32 gLinkNone __asm__("g_710198D8D4"), gLinkThka __asm__("g_710198D8D8"), gLinkComp __asm__("g_710198D8DC"),
    gLinkTemp __asm__("g_710198D8E0");
extern u32 gStateNone __asm__("g_710198D8E4"), gStateActv __asm__("g_710198D8E8"), gStateIctv __asm__("g_710198D8EC");
extern u32 gMessageNone __asm__("g_710198D8F0"), gMessageActv __asm__("g_710198D8F4"),
    gMessageIctv __asm__("g_710198D8F8"), gMessageXdel __asm__("g_710198D8FC"), gMessageLact __asm__("g_710198D900"),
    gMessageTact __asm__("g_710198D904"), gMessageAcmp __asm__("g_710198D908"), gMessageIcmp __asm__("g_710198D90C");
extern bool gRegistered __asm__("g_710198D95C");
extern u64a4 g_710198D918;
extern TypeHashAndId g_710198D920, g_710198D934, g_710198D948;
void Make_710073B780(void*) __asm__("Fn_710073B780");
void Layout_710088B520(void*) __asm__("Fn_710088B520");

// 0x71010DD810
void Init_010DD810() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198D918 = 0xFFFFFFFFFFFFFFFF;
    g_710198D920.SetIdFirst(0xF1735348);
    g_710198D934.Set(0x8E3F9FA5);
    g_710198D948.Set(0x12D934F4);
    gRegistered = RegisterType(0x5B1F21A3, Make_710073B780, Layout_710088B520);  // hot
}
