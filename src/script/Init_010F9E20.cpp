// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198E440");
extern u32 gLinkNone __asm__("g_710198E404"), gLinkThka __asm__("g_710198E408"), gLinkComp __asm__("g_710198E40C"),
    gLinkTemp __asm__("g_710198E410");
extern u32 gStateNone __asm__("g_710198E414"), gStateActv __asm__("g_710198E418"), gStateIctv __asm__("g_710198E41C");
extern u32 gMessageNone __asm__("g_710198E420"), gMessageActv __asm__("g_710198E424"),
    gMessageIctv __asm__("g_710198E428"), gMessageXdel __asm__("g_710198E42C"), gMessageLact __asm__("g_710198E430"),
    gMessageTact __asm__("g_710198E434"), gMessageAcmp __asm__("g_710198E438"), gMessageIcmp __asm__("g_710198E43C");
extern bool gRegistered __asm__("g_710198E484");
extern TypeHashAndId g_710198E448, g_710198E45C, g_710198E470;
void Make_71006D4210(void*) __asm__("Fn_71006D4210");
void Layout_71005E36A0(void*) __asm__("Fn_71005E36A0");

// 0x71010F9E20
void Init_010F9E20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198E448.Set(0xF1735348);
    g_710198E45C.Set(0x8E3F9FA5);
    g_710198E470.Set(0x12D934F4);
    gRegistered = RegisterType(0xB04DBF28, Make_71006D4210, Layout_71005E36A0);  // hot
}
