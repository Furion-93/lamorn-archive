// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197963C");
extern u32 gLinkNone __asm__("g_7101979600"), gLinkThka __asm__("g_7101979604"), gLinkComp __asm__("g_7101979608"),
    gLinkTemp __asm__("g_710197960C");
extern u32 gStateNone __asm__("g_7101979610"), gStateActv __asm__("g_7101979614"), gStateIctv __asm__("g_7101979618");
extern u32 gMessageNone __asm__("g_710197961C"), gMessageActv __asm__("g_7101979620"),
    gMessageIctv __asm__("g_7101979624"), gMessageXdel __asm__("g_7101979628"), gMessageLact __asm__("g_710197962C"),
    gMessageTact __asm__("g_7101979630"), gMessageAcmp __asm__("g_7101979634"), gMessageIcmp __asm__("g_7101979638");
extern bool gRegistered __asm__("g_7101979680");
extern TypeHashAndId g_7101979644, g_7101979658, g_710197966C;
void Make_710066D5C0(void*) __asm__("Fn_710066D5C0");
void Layout_71007C5B00(void*) __asm__("Fn_71007C5B00");

// 0x710108D070
void Init_0108D070() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101979644.Set(0xF1735348);
    g_7101979658.Set(0x8E3F9FA5);
    g_710197966C.Set(0x12D934F4);
    gRegistered = RegisterType(0xBDA26328, Make_710066D5C0, Layout_71007C5B00);  // hot
}
