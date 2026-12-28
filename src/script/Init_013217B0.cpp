// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98C28"), gLinkThka __asm__("g_7101A98C2C"), gLinkComp __asm__("g_7101A98C30"),
    gLinkTemp __asm__("g_7101A98C34");
extern u32 gStateNone __asm__("g_7101A98C38"), gStateActv __asm__("g_7101A98C3C"), gStateIctv __asm__("g_7101A98C40");
extern u32 gMessageNone __asm__("g_7101A98C44"), gMessageActv __asm__("g_7101A98C48"),
    gMessageIctv __asm__("g_7101A98C4C"), gMessageXdel __asm__("g_7101A98C50"), gMessageLact __asm__("g_7101A98C54"),
    gMessageTact __asm__("g_7101A98C58"), gMessageAcmp __asm__("g_7101A98C5C"), gMessageIcmp __asm__("g_7101A98C60");
extern bool gRegistered __asm__("g_7101A98C64");
void Make_71008A3270(void*) __asm__("Fn_71008A3270");
void Layout_71007CC520(void*) __asm__("Fn_71007CC520");

// 0x71013217B0
void Init_013217B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x00747750, Make_71008A3270, Layout_71007CC520);  // hot
}
