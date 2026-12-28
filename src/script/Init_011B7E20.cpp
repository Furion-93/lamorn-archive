// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB624");
extern u32 gLinkNone __asm__("g_71019BB5AC"), gLinkThka __asm__("g_71019BB5B0"), gLinkComp __asm__("g_71019BB5B4"),
    gLinkTemp __asm__("g_71019BB5B8");
extern u32 gStateNone __asm__("g_71019BB5BC"), gStateActv __asm__("g_71019BB5C0"), gStateIctv __asm__("g_71019BB5C4");
extern u32 gMessageNone __asm__("g_71019BB5C8"), gMessageActv __asm__("g_71019BB5CC"),
    gMessageIctv __asm__("g_71019BB5D0"), gMessageXdel __asm__("g_71019BB5D4"), gMessageLact __asm__("g_71019BB5D8"),
    gMessageTact __asm__("g_71019BB5DC"), gMessageAcmp __asm__("g_71019BB5E0"), gMessageIcmp __asm__("g_71019BB5E4");
extern bool gRegistered __asm__("g_71019BB62C");
extern TypeHashAndId g_71019BB5E8, g_71019BB5FC, g_71019BB610;
void Make_710086A710(void*) __asm__("Fn_710086A710");
void Layout_71008CB690(void*) __asm__("Fn_71008CB690");

// 0x71011B7E20
void Init_011B7E20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019BB5E8.Set(0xF1735348);
    g_71019BB5FC.Set(0x8E3F9FA5);
    g_71019BB610.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x4A793B64, Make_710086A710, Layout_71008CB690);  // hot
}
