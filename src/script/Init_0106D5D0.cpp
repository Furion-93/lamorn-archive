// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019768D8"), gLinkThka __asm__("g_71019768DC"), gLinkComp __asm__("g_71019768E0"),
    gLinkTemp __asm__("g_71019768E4");
extern u32 gStateNone __asm__("g_71019768E8"), gStateActv __asm__("g_71019768EC"), gStateIctv __asm__("g_71019768F0");
extern u32 gMessageNone __asm__("g_71019768F4"), gMessageActv __asm__("g_71019768F8"),
    gMessageIctv __asm__("g_71019768FC"), gMessageXdel __asm__("g_7101976900"), gMessageLact __asm__("g_7101976904"),
    gMessageTact __asm__("g_7101976908"), gMessageAcmp __asm__("g_710197690C"), gMessageIcmp __asm__("g_7101976910");
extern bool gRegistered __asm__("g_7101976914");
void Make_710106CEC0(void*) __asm__("Fn_710106CEC0");
void Layout_710106CF60(void*) __asm__("Fn_710106CF60");

// 0x710106D5D0
void Init_0106D5D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB21E82E4, Make_710106CEC0, Layout_710106CF60);  // hot
}
