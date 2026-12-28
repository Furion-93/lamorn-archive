// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ACBCC"), gLinkThka __asm__("g_71019ACBD0"), gLinkComp __asm__("g_71019ACBD4"),
    gLinkTemp __asm__("g_71019ACBD8");
extern u32 gStateNone __asm__("g_71019ACBDC"), gStateActv __asm__("g_71019ACBE0"), gStateIctv __asm__("g_71019ACBE4");
extern u32 gMessageNone __asm__("g_71019ACBE8"), gMessageActv __asm__("g_71019ACBEC"),
    gMessageIctv __asm__("g_71019ACBF0"), gMessageXdel __asm__("g_71019ACBF4"), gMessageLact __asm__("g_71019ACBF8"),
    gMessageTact __asm__("g_71019ACBFC"), gMessageAcmp __asm__("g_71019ACC00"), gMessageIcmp __asm__("g_71019ACC04");
extern bool gRegistered __asm__("g_71019ACC08");
void Make_71011A9C30(void*) __asm__("Fn_71011A9C30");
void Layout_71011A9CD0(void*) __asm__("Fn_71011A9CD0");

// 0x71011AA450
void Init_011AA450() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x90233E45, Make_71011A9C30, Layout_71011A9CD0);  // hot
}
