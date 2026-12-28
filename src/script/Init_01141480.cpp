// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999738");
extern u32 gLinkNone __asm__("g_71019996FC"), gLinkThka __asm__("g_7101999700"), gLinkComp __asm__("g_7101999704"),
    gLinkTemp __asm__("g_7101999708");
extern u32 gStateNone __asm__("g_710199970C"), gStateActv __asm__("g_7101999710"), gStateIctv __asm__("g_7101999714");
extern u32 gMessageNone __asm__("g_7101999718"), gMessageActv __asm__("g_710199971C"),
    gMessageIctv __asm__("g_7101999720"), gMessageXdel __asm__("g_7101999724"), gMessageLact __asm__("g_7101999728"),
    gMessageTact __asm__("g_710199972C"), gMessageAcmp __asm__("g_7101999730"), gMessageIcmp __asm__("g_7101999734");
extern bool gRegistered __asm__("g_7101999740");
void Make_71007D9810(void*) __asm__("Fn_71007D9810");
void Layout_710085BB60(void*) __asm__("Fn_710085BB60");

// 0x7101141480
void Init_01141480() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x63250DE0, Make_71007D9810, Layout_710085BB60);  // hot
}
