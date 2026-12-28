// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A90D4"), gLinkThka __asm__("g_71019A90D8"), gLinkComp __asm__("g_71019A90DC"),
    gLinkTemp __asm__("g_71019A90E0");
extern u32 gStateNone __asm__("g_71019A90E4"), gStateActv __asm__("g_71019A90E8"), gStateIctv __asm__("g_71019A90EC");
extern u32 gMessageNone __asm__("g_71019A90F0"), gMessageActv __asm__("g_71019A90F4"),
    gMessageIctv __asm__("g_71019A90F8"), gMessageXdel __asm__("g_71019A90FC"), gMessageLact __asm__("g_71019A9100"),
    gMessageTact __asm__("g_71019A9104"), gMessageAcmp __asm__("g_71019A9108"), gMessageIcmp __asm__("g_71019A910C");
extern bool gRegistered __asm__("g_71019A9110");
void Make_7100A5AB70(void*) __asm__("Fn_7100A5AB70");
void Layout_7100A857B0(void*) __asm__("Fn_7100A857B0");

// 0x710116C8C0
void Init_0116C8C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5BFCA52F, Make_7100A5AB70, Layout_7100A857B0);  // hot
}
