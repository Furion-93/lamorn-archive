// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A8F04"), gLinkThka __asm__("g_71019A8F08"), gLinkComp __asm__("g_71019A8F0C"),
    gLinkTemp __asm__("g_71019A8F10");
extern u32 gStateNone __asm__("g_71019A8F14"), gStateActv __asm__("g_71019A8F18"), gStateIctv __asm__("g_71019A8F1C");
extern u32 gMessageNone __asm__("g_71019A8F20"), gMessageActv __asm__("g_71019A8F24"),
    gMessageIctv __asm__("g_71019A8F28"), gMessageXdel __asm__("g_71019A8F2C"), gMessageLact __asm__("g_71019A8F30"),
    gMessageTact __asm__("g_71019A8F34"), gMessageAcmp __asm__("g_71019A8F38"), gMessageIcmp __asm__("g_71019A8F3C");
extern bool gRegistered __asm__("g_71019A8F40");
void Make_710096DBA0(void*) __asm__("Fn_710096DBA0");
void Layout_7100997190(void*) __asm__("Fn_7100997190");

// 0x71011687E0
void Init_011687E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x227A8C25, Make_710096DBA0, Layout_7100997190);  // hot
}
