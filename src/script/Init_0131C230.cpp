// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98848"), gLinkThka __asm__("g_7101A9884C"), gLinkComp __asm__("g_7101A98850"),
    gLinkTemp __asm__("g_7101A98854");
extern u32 gStateNone __asm__("g_7101A98858"), gStateActv __asm__("g_7101A9885C"), gStateIctv __asm__("g_7101A98860");
extern u32 gMessageNone __asm__("g_7101A98864"), gMessageActv __asm__("g_7101A98868"),
    gMessageIctv __asm__("g_7101A9886C"), gMessageXdel __asm__("g_7101A98870"), gMessageLact __asm__("g_7101A98874"),
    gMessageTact __asm__("g_7101A98878"), gMessageAcmp __asm__("g_7101A9887C"), gMessageIcmp __asm__("g_7101A98880");
extern bool gRegistered __asm__("g_7101A98884");
void Make_71009FE230(void*) __asm__("Fn_71009FE230");
void Layout_71009718D0(void*) __asm__("Fn_71009718D0");

// 0x710131C230
void Init_0131C230() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x2D2A987C, Make_71009FE230, Layout_71009718D0);  // hot
}
