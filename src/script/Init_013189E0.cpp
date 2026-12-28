// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98650"), gLinkThka __asm__("g_7101A98654"), gLinkComp __asm__("g_7101A98658"),
    gLinkTemp __asm__("g_7101A9865C");
extern u32 gStateNone __asm__("g_7101A98660"), gStateActv __asm__("g_7101A98664"), gStateIctv __asm__("g_7101A98668");
extern u32 gMessageNone __asm__("g_7101A9866C"), gMessageActv __asm__("g_7101A98670"),
    gMessageIctv __asm__("g_7101A98674"), gMessageXdel __asm__("g_7101A98678"), gMessageLact __asm__("g_7101A9867C"),
    gMessageTact __asm__("g_7101A98680"), gMessageAcmp __asm__("g_7101A98684"), gMessageIcmp __asm__("g_7101A98688");
extern bool gRegistered __asm__("g_7101A9868C");
void Make_7100B0D850(void*) __asm__("Fn_7100B0D850");
void Layout_7100AEDA00(void*) __asm__("Fn_7100AEDA00");

// 0x71013189E0
void Init_013189E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xF623D3CF, Make_7100B0D850, Layout_7100AEDA00);  // hot
}
