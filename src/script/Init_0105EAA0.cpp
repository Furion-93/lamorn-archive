// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975F74"), gLinkThka __asm__("g_7101975F78"), gLinkComp __asm__("g_7101975F7C"),
    gLinkTemp __asm__("g_7101975F80");
extern u32 gStateNone __asm__("g_7101975F84"), gStateActv __asm__("g_7101975F88"), gStateIctv __asm__("g_7101975F8C");
extern u32 gMessageNone __asm__("g_7101975F90"), gMessageActv __asm__("g_7101975F94"),
    gMessageIctv __asm__("g_7101975F98"), gMessageXdel __asm__("g_7101975F9C"), gMessageLact __asm__("g_7101975FA0"),
    gMessageTact __asm__("g_7101975FA4"), gMessageAcmp __asm__("g_7101975FA8"), gMessageIcmp __asm__("g_7101975FAC");
extern bool gRegistered __asm__("g_7101975FB0");
void Make_710105E420(void*) __asm__("Fn_710105E420");
void Layout_710105E4C0(void*) __asm__("Fn_710105E4C0");

// 0x710105EAA0
void Init_0105EAA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8A70D4C9, Make_710105E420, Layout_710105E4C0);  // hot
}
