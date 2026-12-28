// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDE4C"), gLinkThka __asm__("g_71019BDE50"), gLinkComp __asm__("g_71019BDE54"),
    gLinkTemp __asm__("g_71019BDE58");
extern u32 gStateNone __asm__("g_71019BDE5C"), gStateActv __asm__("g_71019BDE60"), gStateIctv __asm__("g_71019BDE64");
extern u32 gMessageNone __asm__("g_71019BDE68"), gMessageActv __asm__("g_71019BDE6C"),
    gMessageIctv __asm__("g_71019BDE70"), gMessageXdel __asm__("g_71019BDE74"), gMessageLact __asm__("g_71019BDE78"),
    gMessageTact __asm__("g_71019BDE7C"), gMessageAcmp __asm__("g_71019BDE80"), gMessageIcmp __asm__("g_71019BDE84");
extern bool gRegistered __asm__("g_71019BDE88");
void Make_7100C9BC80(void*) __asm__("_Z10InitC9BC80P9ObjC9BC80");
void Layout_71011C8E70(void*) __asm__("fn_71011C8E70");

// 0x71011C95A0
void Init_011C95A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE365961B, Make_7100C9BC80, Layout_71011C8E70);  // hot
}
