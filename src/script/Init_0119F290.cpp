// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABEF4"), gLinkThka __asm__("g_71019ABEF8"), gLinkComp __asm__("g_71019ABEFC"),
    gLinkTemp __asm__("g_71019ABF00");
extern u32 gStateNone __asm__("g_71019ABF04"), gStateActv __asm__("g_71019ABF08"), gStateIctv __asm__("g_71019ABF0C");
extern u32 gMessageNone __asm__("g_71019ABF10"), gMessageActv __asm__("g_71019ABF14"),
    gMessageIctv __asm__("g_71019ABF18"), gMessageXdel __asm__("g_71019ABF1C"), gMessageLact __asm__("g_71019ABF20"),
    gMessageTact __asm__("g_71019ABF24"), gMessageAcmp __asm__("g_71019ABF28"), gMessageIcmp __asm__("g_71019ABF2C");
extern bool gRegistered __asm__("g_71019ABF30");
void Make_710119E800(void*) __asm__("Fn_710119E800");
void Layout_710119E8A0(void*) __asm__("Fn_710119E8A0");

// 0x710119F290
void Init_0119F290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x721DAB64, Make_710119E800, Layout_710119E8A0);  // hot
}
