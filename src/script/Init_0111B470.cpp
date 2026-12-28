// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198F70C"), gLinkThka __asm__("g_710198F710"), gLinkComp __asm__("g_710198F714"),
    gLinkTemp __asm__("g_710198F718");
extern u32 gStateNone __asm__("g_710198F71C"), gStateActv __asm__("g_710198F720"), gStateIctv __asm__("g_710198F724");
extern u32 gMessageNone __asm__("g_710198F728"), gMessageActv __asm__("g_710198F72C"),
    gMessageIctv __asm__("g_710198F730"), gMessageXdel __asm__("g_710198F734"), gMessageLact __asm__("g_710198F738"),
    gMessageTact __asm__("g_710198F73C"), gMessageAcmp __asm__("g_710198F740"), gMessageIcmp __asm__("g_710198F744");
extern bool gRegistered __asm__("g_710198F748");
void Make_7100C77AD0(void*) __asm__("Fn_7100C77AD0");
void Layout_7100C77BD0(void*) __asm__("fn_7100C77BD0");

// 0x710111B470
void Init_0111B470() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFE6C35FC, Make_7100C77AD0, Layout_7100C77BD0);  // hot
}
