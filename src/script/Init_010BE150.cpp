// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019875E8"), gLinkThka __asm__("g_71019875EC"), gLinkComp __asm__("g_71019875F0"),
    gLinkTemp __asm__("g_71019875F4");
extern u32 gStateNone __asm__("g_71019875F8"), gStateActv __asm__("g_71019875FC"), gStateIctv __asm__("g_7101987600");
extern u32 gMessageNone __asm__("g_7101987604"), gMessageActv __asm__("g_7101987608"),
    gMessageIctv __asm__("g_710198760C"), gMessageXdel __asm__("g_7101987610"), gMessageLact __asm__("g_7101987614"),
    gMessageTact __asm__("g_7101987618"), gMessageAcmp __asm__("g_710198761C"), gMessageIcmp __asm__("g_7101987620");
extern bool gRegistered __asm__("g_7101987624");
void Make_71010BD470(void*) __asm__("Fn_71010BD470");
void Layout_71010BD510(void*) __asm__("Fn_71010BD510");

// 0x71010BE150
void Init_010BE150() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF5828B90, Make_71010BD470, Layout_71010BD510);  // hot
}
