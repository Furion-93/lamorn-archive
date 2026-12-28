// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A8E4C"), gLinkThka __asm__("g_71019A8E50"), gLinkComp __asm__("g_71019A8E54"),
    gLinkTemp __asm__("g_71019A8E58");
extern u32 gStateNone __asm__("g_71019A8E5C"), gStateActv __asm__("g_71019A8E60"), gStateIctv __asm__("g_71019A8E64");
extern u32 gMessageNone __asm__("g_71019A8E68"), gMessageActv __asm__("g_71019A8E6C"),
    gMessageIctv __asm__("g_71019A8E70"), gMessageXdel __asm__("g_71019A8E74"), gMessageLact __asm__("g_71019A8E78"),
    gMessageTact __asm__("g_71019A8E7C"), gMessageAcmp __asm__("g_71019A8E80"), gMessageIcmp __asm__("g_71019A8E84");
extern bool gRegistered __asm__("g_71019A8E9C");
extern TypeHashAndId g_71019A8E88;
void Make_7100C8B260(void*) __asm__("Fn_7100C8B260");
void Layout_7101167290(void*) __asm__("fn_7101167290");

// 0x7101167A20
void Init_01167A20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A8E88.Set(0x69D08E75);
    gRegistered = RegisterType(0x9C44C50E, Make_7100C8B260, Layout_7101167290);  // hot
}
