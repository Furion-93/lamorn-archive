// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975F34"), gLinkThka __asm__("g_7101975F38"), gLinkComp __asm__("g_7101975F3C"),
    gLinkTemp __asm__("g_7101975F40");
extern u32 gStateNone __asm__("g_7101975F44"), gStateActv __asm__("g_7101975F48"), gStateIctv __asm__("g_7101975F4C");
extern u32 gMessageNone __asm__("g_7101975F50"), gMessageActv __asm__("g_7101975F54"),
    gMessageIctv __asm__("g_7101975F58"), gMessageXdel __asm__("g_7101975F5C"), gMessageLact __asm__("g_7101975F60"),
    gMessageTact __asm__("g_7101975F64"), gMessageAcmp __asm__("g_7101975F68"), gMessageIcmp __asm__("g_7101975F6C");
extern bool gRegistered __asm__("g_7101975F70");
void Make_71008F9150(void*) __asm__("Fn_71008F9150");
void Layout_7100824E50(void*) __asm__("Fn_7100824E50");

// 0x710105E290
void Init_0105E290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7C471701, Make_71008F9150, Layout_7100824E50);  // hot
}
