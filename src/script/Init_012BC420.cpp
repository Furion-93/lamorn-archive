// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A72170"), gLinkThka __asm__("g_7101A72174"), gLinkComp __asm__("g_7101A72178"),
    gLinkTemp __asm__("g_7101A7217C");
extern u32 gStateNone __asm__("g_7101A72180"), gStateActv __asm__("g_7101A72184"), gStateIctv __asm__("g_7101A72188");
extern u32 gMessageNone __asm__("g_7101A7218C"), gMessageActv __asm__("g_7101A72190"),
    gMessageIctv __asm__("g_7101A72194"), gMessageXdel __asm__("g_7101A72198"), gMessageLact __asm__("g_7101A7219C"),
    gMessageTact __asm__("g_7101A721A0"), gMessageAcmp __asm__("g_7101A721A4"), gMessageIcmp __asm__("g_7101A721A8");
extern bool gRegistered __asm__("g_7101A721AC");
void Make_7100A1A2C0(void*) __asm__("Fn_7100A1A2C0");
void Layout_710098B7E0(void*) __asm__("Fn_710098B7E0");

// 0x71012BC420
void Init_012BC420() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xB2C2C22B, Make_7100A1A2C0, Layout_710098B7E0);  // hot
}
