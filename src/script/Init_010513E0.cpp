// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975638"), gLinkThka __asm__("g_710197563C"), gLinkComp __asm__("g_7101975640"),
    gLinkTemp __asm__("g_7101975644");
extern u32 gStateNone __asm__("g_7101975648"), gStateActv __asm__("g_710197564C"), gStateIctv __asm__("g_7101975650");
extern u32 gMessageNone __asm__("g_7101975654"), gMessageActv __asm__("g_7101975658"),
    gMessageIctv __asm__("g_710197565C"), gMessageXdel __asm__("g_7101975660"), gMessageLact __asm__("g_7101975664"),
    gMessageTact __asm__("g_7101975668"), gMessageAcmp __asm__("g_710197566C"), gMessageIcmp __asm__("g_7101975670");
extern bool gRegistered __asm__("g_7101975674");
void Make_7101050E10(void*) __asm__("Fn_7101050E10");
void Layout_7101050EB0(void*) __asm__("Fn_7101050EB0");

// 0x71010513E0
void Init_010513E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5E30A685, Make_7101050E10, Layout_7101050EB0);  // hot
}
