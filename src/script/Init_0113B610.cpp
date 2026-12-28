// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019993F4"), gLinkThka __asm__("g_71019993F8"), gLinkComp __asm__("g_71019993FC"),
    gLinkTemp __asm__("g_7101999400");
extern u32 gStateNone __asm__("g_7101999404"), gStateActv __asm__("g_7101999408"), gStateIctv __asm__("g_710199940C");
extern u32 gMessageNone __asm__("g_7101999410"), gMessageActv __asm__("g_7101999414"),
    gMessageIctv __asm__("g_7101999418"), gMessageXdel __asm__("g_710199941C"), gMessageLact __asm__("g_7101999420"),
    gMessageTact __asm__("g_7101999424"), gMessageAcmp __asm__("g_7101999428"), gMessageIcmp __asm__("g_710199942C");
extern bool gRegistered __asm__("g_7101999430");
void Make_710092F260(void*) __asm__("Fn_710092F260");
void Layout_710087C120(void*) __asm__("Fn_710087C120");

// 0x710113B610
void Init_0113B610() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1C8A8B6C, Make_710092F260, Layout_710087C120);  // hot
}
