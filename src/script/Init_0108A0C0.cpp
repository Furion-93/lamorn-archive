// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979388"), gLinkThka __asm__("g_710197938C"), gLinkComp __asm__("g_7101979390"),
    gLinkTemp __asm__("g_7101979394");
extern u32 gStateNone __asm__("g_7101979398"), gStateActv __asm__("g_710197939C"), gStateIctv __asm__("g_71019793A0");
extern u32 gMessageNone __asm__("g_71019793A4"), gMessageActv __asm__("g_71019793A8"),
    gMessageIctv __asm__("g_71019793AC"), gMessageXdel __asm__("g_71019793B0"), gMessageLact __asm__("g_71019793B4"),
    gMessageTact __asm__("g_71019793B8"), gMessageAcmp __asm__("g_71019793BC"), gMessageIcmp __asm__("g_71019793C0");
extern bool gRegistered __asm__("g_71019793C4");
void Make_71009A0F40(void*) __asm__("Fn_71009A0F40");
void Layout_7100946460(void*) __asm__("Fn_7100946460");

// 0x710108A0C0
void Init_0108A0C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF9AC7789, Make_71009A0F40, Layout_7100946460);  // hot
}
