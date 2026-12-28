// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019995BC"), gLinkThka __asm__("g_71019995C0"), gLinkComp __asm__("g_71019995C4"),
    gLinkTemp __asm__("g_71019995C8");
extern u32 gStateNone __asm__("g_71019995CC"), gStateActv __asm__("g_71019995D0"), gStateIctv __asm__("g_71019995D4");
extern u32 gMessageNone __asm__("g_71019995D8"), gMessageActv __asm__("g_71019995DC"),
    gMessageIctv __asm__("g_71019995E0"), gMessageXdel __asm__("g_71019995E4"), gMessageLact __asm__("g_71019995E8"),
    gMessageTact __asm__("g_71019995EC"), gMessageAcmp __asm__("g_71019995F0"), gMessageIcmp __asm__("g_71019995F4");
extern bool gRegistered __asm__("g_71019995F8");
void Make_7100683E70(void*) __asm__("Fn_7100683E70");
void Layout_71005ADE50(void*) __asm__("Fn_71005ADE50");

// 0x710113F0A0
void Init_0113F0A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x32FA4C2D, Make_7100683E70, Layout_71005ADE50);  // hot
}
