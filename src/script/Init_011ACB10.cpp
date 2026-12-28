// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B0550"), gLinkThka __asm__("g_71019B0554"), gLinkComp __asm__("g_71019B0558"),
    gLinkTemp __asm__("g_71019B055C");
extern u32 gStateNone __asm__("g_71019B0560"), gStateActv __asm__("g_71019B0564"), gStateIctv __asm__("g_71019B0568");
extern u32 gMessageNone __asm__("g_71019B056C"), gMessageActv __asm__("g_71019B0570"),
    gMessageIctv __asm__("g_71019B0574"), gMessageXdel __asm__("g_71019B0578"), gMessageLact __asm__("g_71019B057C"),
    gMessageTact __asm__("g_71019B0580"), gMessageAcmp __asm__("g_71019B0584"), gMessageIcmp __asm__("g_71019B0588");
extern bool gRegistered __asm__("g_71019B058C");
extern u32 g_71019AE92C;
void Make_7100A7EEC0(void*) __asm__("Fn_7100A7EEC0");
void Layout_7100A016E0(void*) __asm__("Fn_7100A016E0");

// M: the stores are scheduled differently (equiv: no difference)

// 0x71011ACB10
void Init_011ACB10() {
    g_71019AE92C = 0;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0EFF000C, Make_7100A7EEC0, Layout_7100A016E0);  // hot
}
