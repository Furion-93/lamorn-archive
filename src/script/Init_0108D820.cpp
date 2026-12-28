// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979684"), gLinkThka __asm__("g_7101979688"), gLinkComp __asm__("g_710197968C"),
    gLinkTemp __asm__("g_7101979690");
extern u32 gStateNone __asm__("g_7101979694"), gStateActv __asm__("g_7101979698"), gStateIctv __asm__("g_710197969C");
extern u32 gMessageNone __asm__("g_71019796A0"), gMessageActv __asm__("g_71019796A4"),
    gMessageIctv __asm__("g_71019796A8"), gMessageXdel __asm__("g_71019796AC"), gMessageLact __asm__("g_71019796B0"),
    gMessageTact __asm__("g_71019796B4"), gMessageAcmp __asm__("g_71019796B8"), gMessageIcmp __asm__("g_71019796BC");
extern bool gRegistered __asm__("g_71019796C0");
void Make_7100C5E780(void*) __asm__("Fn_7100C5E780");
void Layout_710108D260(void*) __asm__("fn_710108D260");

// 0x710108D820
void Init_0108D820() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8E788703, Make_7100C5E780, Layout_710108D260);  // hot
}
