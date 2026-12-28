// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A7232C"), gLinkThka __asm__("g_7101A72330"), gLinkComp __asm__("g_7101A72334"),
    gLinkTemp __asm__("g_7101A72338");
extern u32 gStateNone __asm__("g_7101A7233C"), gStateActv __asm__("g_7101A72340"), gStateIctv __asm__("g_7101A72344");
extern u32 gMessageNone __asm__("g_7101A72348"), gMessageActv __asm__("g_7101A7234C"),
    gMessageIctv __asm__("g_7101A72350"), gMessageXdel __asm__("g_7101A72354"), gMessageLact __asm__("g_7101A72358"),
    gMessageTact __asm__("g_7101A7235C"), gMessageAcmp __asm__("g_7101A72360"), gMessageIcmp __asm__("g_7101A72364");
extern bool gRegistered __asm__("g_7101A72368");
void Make_71008B93D0(void*) __asm__("Fn_71008B93D0");
void Layout_71009216E0(void*) __asm__("Fn_71009216E0");

// 0x71012BEE00
void Init_012BEE00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x24C292A8, Make_71008B93D0, Layout_71009216E0);  // hot
}
