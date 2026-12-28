// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999368");
extern u32 gLinkNone __asm__("g_710199932C"), gLinkThka __asm__("g_7101999330"), gLinkComp __asm__("g_7101999334"),
    gLinkTemp __asm__("g_7101999338");
extern u32 gStateNone __asm__("g_710199933C"), gStateActv __asm__("g_7101999340"), gStateIctv __asm__("g_7101999344");
extern u32 gMessageNone __asm__("g_7101999348"), gMessageActv __asm__("g_710199934C"),
    gMessageIctv __asm__("g_7101999350"), gMessageXdel __asm__("g_7101999354"), gMessageLact __asm__("g_7101999358"),
    gMessageTact __asm__("g_710199935C"), gMessageAcmp __asm__("g_7101999360"), gMessageIcmp __asm__("g_7101999364");
extern bool gRegistered __asm__("g_7101999370");
void Make_7100896DF0(void*) __asm__("Fn_7100896DF0");
void Layout_71008AFD50(void*) __asm__("Fn_71008AFD50");

// 0x71011393D0
void Init_011393D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x27A1CA82, Make_7100896DF0, Layout_71008AFD50);  // hot
}
