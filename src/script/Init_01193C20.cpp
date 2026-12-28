// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABAB8"), gLinkThka __asm__("g_71019ABABC"), gLinkComp __asm__("g_71019ABAC0"),
    gLinkTemp __asm__("g_71019ABAC4");
extern u32 gStateNone __asm__("g_71019ABAC8"), gStateActv __asm__("g_71019ABACC"), gStateIctv __asm__("g_71019ABAD0");
extern u32 gMessageNone __asm__("g_71019ABAD4"), gMessageActv __asm__("g_71019ABAD8"),
    gMessageIctv __asm__("g_71019ABADC"), gMessageXdel __asm__("g_71019ABAE0"), gMessageLact __asm__("g_71019ABAE4"),
    gMessageTact __asm__("g_71019ABAE8"), gMessageAcmp __asm__("g_71019ABAEC"), gMessageIcmp __asm__("g_71019ABAF0");
extern bool gRegistered __asm__("g_71019ABAF4");
void Make_7100ABA3D0(void*) __asm__("Fn_7100ABA3D0");
void Layout_7100AE2B70(void*) __asm__("Fn_7100AE2B70");

// 0x7101193C20
void Init_01193C20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA0555B33, Make_7100ABA3D0, Layout_7100AE2B70);  // hot
}
