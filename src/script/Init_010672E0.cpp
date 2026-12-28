// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019765A8"), gLinkThka __asm__("g_71019765AC"), gLinkComp __asm__("g_71019765B0"),
    gLinkTemp __asm__("g_71019765B4");
extern u32 gStateNone __asm__("g_71019765B8"), gStateActv __asm__("g_71019765BC"), gStateIctv __asm__("g_71019765C0");
extern u32 gMessageNone __asm__("g_71019765C4"), gMessageActv __asm__("g_71019765C8"),
    gMessageIctv __asm__("g_71019765CC"), gMessageXdel __asm__("g_71019765D0"), gMessageLact __asm__("g_71019765D4"),
    gMessageTact __asm__("g_71019765D8"), gMessageAcmp __asm__("g_71019765DC"), gMessageIcmp __asm__("g_71019765E0");
extern bool gRegistered __asm__("g_71019765E4");
void Make_7100A564A0(void*) __asm__("Fn_7100A564A0");
void Layout_7100A6D290(void*) __asm__("Fn_7100A6D290");

// 0x71010672E0
void Init_010672E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9033E6F2, Make_7100A564A0, Layout_7100A6D290);  // hot
}
