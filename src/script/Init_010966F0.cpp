// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101984678"), gLinkThka __asm__("g_710198467C"), gLinkComp __asm__("g_7101984680"),
    gLinkTemp __asm__("g_7101984684");
extern u32 gStateNone __asm__("g_7101984688"), gStateActv __asm__("g_710198468C"), gStateIctv __asm__("g_7101984690");
extern u32 gMessageNone __asm__("g_7101984694"), gMessageActv __asm__("g_7101984698"),
    gMessageIctv __asm__("g_710198469C"), gMessageXdel __asm__("g_71019846A0"), gMessageLact __asm__("g_71019846A4"),
    gMessageTact __asm__("g_71019846A8"), gMessageAcmp __asm__("g_71019846AC"), gMessageIcmp __asm__("g_71019846B0");
extern bool gRegistered __asm__("g_71019846B4");
void Make_71006A02B0(void*) __asm__("Fn_71006A02B0");
void Layout_710077C180(void*) __asm__("Fn_710077C180");

// 0x71010966F0
void Init_010966F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x30978088, Make_71006A02B0, Layout_710077C180);  // hot
}
