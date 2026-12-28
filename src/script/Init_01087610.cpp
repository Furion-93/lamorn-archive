// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019791BC");
extern u32 gLinkNone __asm__("g_7101979180"), gLinkThka __asm__("g_7101979184"), gLinkComp __asm__("g_7101979188"),
    gLinkTemp __asm__("g_710197918C");
extern u32 gStateNone __asm__("g_7101979190"), gStateActv __asm__("g_7101979194"), gStateIctv __asm__("g_7101979198");
extern u32 gMessageNone __asm__("g_710197919C"), gMessageActv __asm__("g_71019791A0"),
    gMessageIctv __asm__("g_71019791A4"), gMessageXdel __asm__("g_71019791A8"), gMessageLact __asm__("g_71019791AC"),
    gMessageTact __asm__("g_71019791B0"), gMessageAcmp __asm__("g_71019791B4"), gMessageIcmp __asm__("g_71019791B8");
extern bool gRegistered __asm__("g_71019791C4");
void Make_7100C5B0E0(void*) __asm__("_Z10InitC5B0E0P9ObjC5B0E0");
void Layout_7100C5B2B0(void*) __asm__("_Z10InitC5B2B0P9ObjC5B2B0");

// 0x7101087610
void Init_01087610() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x23EEC03B, Make_7100C5B0E0, Layout_7100C5B2B0);  // hot
}
