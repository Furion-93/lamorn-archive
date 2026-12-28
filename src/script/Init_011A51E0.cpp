// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC1CC"), gLinkThka __asm__("g_71019AC1D0"), gLinkComp __asm__("g_71019AC1D4"),
    gLinkTemp __asm__("g_71019AC1D8");
extern u32 gStateNone __asm__("g_71019AC1DC"), gStateActv __asm__("g_71019AC1E0"), gStateIctv __asm__("g_71019AC1E4");
extern u32 gMessageNone __asm__("g_71019AC1E8"), gMessageActv __asm__("g_71019AC1EC"),
    gMessageIctv __asm__("g_71019AC1F0"), gMessageXdel __asm__("g_71019AC1F4"), gMessageLact __asm__("g_71019AC1F8"),
    gMessageTact __asm__("g_71019AC1FC"), gMessageAcmp __asm__("g_71019AC200"), gMessageIcmp __asm__("g_71019AC204");
extern bool gRegistered __asm__("g_71019AC208");
void Make_7100B3A6D0(void*) __asm__("Fn_7100B3A6D0");
void Layout_7100B4CC80(void*) __asm__("Fn_7100B4CC80");

// 0x71011A51E0
void Init_011A51E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x868CC7B0, Make_7100B3A6D0, Layout_7100B4CC80);  // hot
}
