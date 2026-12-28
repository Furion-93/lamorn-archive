// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019744B0"), gLinkThka __asm__("g_71019744B4"), gLinkComp __asm__("g_71019744B8"),
    gLinkTemp __asm__("g_71019744BC");
extern u32 gStateNone __asm__("g_71019744C0"), gStateActv __asm__("g_71019744C4"), gStateIctv __asm__("g_71019744C8");
extern u32 gMessageNone __asm__("g_71019744CC"), gMessageActv __asm__("g_71019744D0"),
    gMessageIctv __asm__("g_71019744D4"), gMessageXdel __asm__("g_71019744D8"), gMessageLact __asm__("g_71019744DC"),
    gMessageTact __asm__("g_71019744E0"), gMessageAcmp __asm__("g_71019744E4"), gMessageIcmp __asm__("g_71019744E8");
extern bool gRegistered __asm__("g_71019744EC");
void Make_71009EBC30(void*) __asm__("Fn_71009EBC30");
void Layout_7100A61030(void*) __asm__("Fn_7100A61030");

// 0x7101036080
void Init_01036080() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF7828E83, Make_71009EBC30, Layout_7100A61030);  // hot
}
