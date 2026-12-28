// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976070"), gLinkThka __asm__("g_7101976074"), gLinkComp __asm__("g_7101976078"),
    gLinkTemp __asm__("g_710197607C");
extern u32 gStateNone __asm__("g_7101976080"), gStateActv __asm__("g_7101976084"), gStateIctv __asm__("g_7101976088");
extern u32 gMessageNone __asm__("g_710197608C"), gMessageActv __asm__("g_7101976090"),
    gMessageIctv __asm__("g_7101976094"), gMessageXdel __asm__("g_7101976098"), gMessageLact __asm__("g_710197609C"),
    gMessageTact __asm__("g_71019760A0"), gMessageAcmp __asm__("g_71019760A4"), gMessageIcmp __asm__("g_71019760A8");
extern bool gRegistered __asm__("g_71019760AC");
void Make_7100965890(void*) __asm__("Fn_7100965890");
void Layout_710096E140(void*) __asm__("Fn_710096E140");

// 0x710105FAD0
void Init_0105FAD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x812A2140, Make_7100965890, Layout_710096E140);  // hot
}
