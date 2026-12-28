// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101997044"), gLinkThka __asm__("g_7101997048"), gLinkComp __asm__("g_710199704C"),
    gLinkTemp __asm__("g_7101997050");
extern u32 gStateNone __asm__("g_7101997054"), gStateActv __asm__("g_7101997058"), gStateIctv __asm__("g_710199705C");
extern u32 gMessageNone __asm__("g_7101997060"), gMessageActv __asm__("g_7101997064"),
    gMessageIctv __asm__("g_7101997068"), gMessageXdel __asm__("g_710199706C"), gMessageLact __asm__("g_7101997070"),
    gMessageTact __asm__("g_7101997074"), gMessageAcmp __asm__("g_7101997078"), gMessageIcmp __asm__("g_710199707C");
extern bool gRegistered __asm__("g_7101997080");
void Make_71007051A0(void*) __asm__("Fn_71007051A0");
void Layout_7100757270(void*) __asm__("Fn_7100757270");

// 0x710112D370
void Init_0112D370() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x39C3A3CB, Make_71007051A0, Layout_7100757270);  // hot
}
