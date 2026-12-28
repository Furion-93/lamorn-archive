// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB938"), gLinkThka __asm__("g_71019AB93C"), gLinkComp __asm__("g_71019AB940"),
    gLinkTemp __asm__("g_71019AB944");
extern u32 gStateNone __asm__("g_71019AB948"), gStateActv __asm__("g_71019AB94C"), gStateIctv __asm__("g_71019AB950");
extern u32 gMessageNone __asm__("g_71019AB954"), gMessageActv __asm__("g_71019AB958"),
    gMessageIctv __asm__("g_71019AB95C"), gMessageXdel __asm__("g_71019AB960"), gMessageLact __asm__("g_71019AB964"),
    gMessageTact __asm__("g_71019AB968"), gMessageAcmp __asm__("g_71019AB96C"), gMessageIcmp __asm__("g_71019AB970");
extern bool gRegistered __asm__("g_71019AB974");
void Make_710118D610(void*) __asm__("Fn_710118D610");
void Layout_710118D6B0(void*) __asm__("Fn_710118D6B0");

// 0x710118E0C0
void Init_0118E0C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEDE2B536, Make_710118D610, Layout_710118D6B0);  // hot
}
