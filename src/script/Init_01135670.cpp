// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019991A4"), gLinkThka __asm__("g_71019991A8"), gLinkComp __asm__("g_71019991AC"),
    gLinkTemp __asm__("g_71019991B0");
extern u32 gStateNone __asm__("g_71019991B4"), gStateActv __asm__("g_71019991B8"), gStateIctv __asm__("g_71019991BC");
extern u32 gMessageNone __asm__("g_71019991C0"), gMessageActv __asm__("g_71019991C4"),
    gMessageIctv __asm__("g_71019991C8"), gMessageXdel __asm__("g_71019991CC"), gMessageLact __asm__("g_71019991D0"),
    gMessageTact __asm__("g_71019991D4"), gMessageAcmp __asm__("g_71019991D8"), gMessageIcmp __asm__("g_71019991DC");
extern bool gRegistered __asm__("g_71019991E0");
void Make_71007EDA30(void*) __asm__("Fn_71007EDA30");
void Layout_710070E720(void*) __asm__("Fn_710070E720");

// 0x7101135670
void Init_01135670() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD11826F6, Make_71007EDA30, Layout_710070E720);  // hot
}
